#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    int rows;
    int cols;
    int *data;
} image;

typedef struct
{
    int s_row;
    int s_col;
    int e_row;
    int e_col;
} object;

void print_object(object obj)
{
    if (obj.s_row == -1) {
        printf("Not found\n");
    } else {
        printf("%d %d %d %d\n", obj.s_row, obj.s_col, obj.e_row, obj.e_col);
    }
}

void free_img(image *img)
{
    free((*img).data);
    (*img).data = NULL;
    (*img).rows = (*img).cols = 0;
}

image load_img(const char *filename)
{
    image img = {0, 0, NULL};

    FILE *f = fopen(filename, "r");
    if (!f) {
        fprintf(stderr, "Error opening file %s\n", filename);
        return img;
    }

    int rows = 0;
    int cols = 0;

    fscanf(f, "%d", &rows);
    fscanf(f, "%d", &cols);

    if (rows <= 0 || cols <= 0) {
        fprintf(stderr, "Invalid dimensions\n");
        fclose(f);
        return img;
    }

    img.rows = rows;
    img.cols = cols;

    int size = img.rows * img.cols;
    img.data = malloc(size * sizeof(int));
    if (!img.data) {
        fprintf(stderr, "Memory error while allocating data\n");
        fclose(f);
        img.rows = img.cols = 0;
        return img;
    }

    for (int i = 0; i < size; i++) {
        if (fscanf(f, "%d", &img.data[i]) != 1) { // fscanf vraci int nactenych itemu
            fprintf(stderr, "Expected %i values, read only %i\n", size, i);
            fclose(f);
            free_img(&img);
            return img;
        }
        if (img.data[i] != 0 && img.data[i] != 1) {
            fprintf(stderr, "Allowed values are only 1 or 0, read %i\n", img.data[i]);
            fclose(f);
            free_img(&img);
            return img;
        }
    }

    // zadna extra data
    char extra;
    if (fscanf(f, " %c", &extra) == 1) {
        fprintf(stderr, "Extra data after the image\n");
        fclose(f);
        free_img(&img);
        return img;
    }

    fclose(f);
    return img;
}

int get_value(int row, int col, image img)
{
    if (row < 0 || row >= img.rows || col < 0 || col >= img.cols) {
        fprintf(stderr, "Coordinates out of range");
        return -1;
    }

    return img.data[row * img.cols + col];
}

object hline(image img)
{
    object longest = {-1, -1, -1, -1};

    for (int row = 0; row < img.rows; row++) {
        object current = {-1, -1, -1, -1};

        for (int col = 0; col < img.cols; col++) {
            int value = get_value(row, col, img);

            if (value == 1) {
                if (current.s_row == -1) {
                    current.s_row = row;
                    current.s_col = col;
                }
                current.e_row = row;
                current.e_col = col;
            }

            if (current.s_row != -1 &&                 // pokud existuje zrovna pocitana cara a zaroven
                (value == 0 || col == img.cols - 1)) { // je ted hodnota 0 nebo konec radku, coz caru ukoncuje
                if (longest.s_row == -1 || abs(longest.s_col - longest.e_col) < abs(current.s_col - current.e_col)) {
                    longest = current;
                }
                current.s_row = current.s_col = current.e_row = current.e_col = -1;
            }
        }
    }

    return longest;
}

object vline(image img)
{
    object longest = {-1, -1, -1, -1};

    for (int col = 0; col < img.cols; col++) {
        object current = {-1, -1, -1, -1};

        for (int row = 0; row < img.rows; row++) {
            int value = get_value(row, col, img);

            if (value == 1) {
                if (current.s_row == -1) {
                    current.s_row = row;
                    current.s_col = col;
                }
                current.e_row = row;
                current.e_col = col;
            }

            if (current.s_row != -1 && (value == 0 || row == img.rows - 1)) {
                int longest_len = abs(longest.e_row - longest.s_row);
                int current_len = abs(current.e_row - current.s_row);

                // pri stejne delce vyhrava usecka s mensim startovnim radkem
                if (longest.s_row == -1 || longest_len < current_len ||
                    (longest_len == current_len && current.s_row < longest.s_row)) {
                    longest = current;
                }
                current.s_row = current.s_col = current.e_row = current.e_col = -1;
            }
        }
    }

    return longest;
}

// zkontroluje, jestli pro ctverec existuje prava a dolni strana
int sides_complete(object sq, image img)
{
    int size = sq.e_row - sq.s_row;

    for (int i = 0; i <= size; i++) {
        if (get_value(sq.s_row + i, sq.e_col, img) == 0) { // prava
            return 0;
        }
        if (get_value(sq.e_row, sq.s_col + i, img) == 0) { // dolni
            return 0;
        }
    }

    return 1;
}

object square(image img)
{
    object longest = {-1, -1, -1, -1};
    int best_size = -1; // e_row - s_row nejvetsiho nalezeneho ctverce

    for (int row = 0; row < img.rows; row++) {
        for (int col = 0; col < img.cols; col++) {

            if (get_value(row, col, img) == 0) {
                continue;
            }

            object current = {row, col, row, col};

            int max_size = img.rows - 1 - row;
            if (img.cols - 1 - col < max_size) { // pokud je na vysku mensi nez na sirku
                max_size = img.cols - 1 - col;
            }

            if (max_size <= best_size) { // optimalizace, kdyz vetsi ctverec neni mozny
                continue;
            }

            // dokud se je kam pohybovat, roste horni a leva strana ctverce (pohybu zabrani limit rows/cols nebo 0)
            while (current.e_row + 1 < img.rows && current.e_col + 1 < img.cols &&
                   get_value(row, current.e_col + 1, img) == 1 && get_value(current.e_row + 1, col, img) == 1) {
                current.e_row++;
                current.e_col++;
            }

            // zmensuje horni a levou stranu, dokud nenajde cely ctverec, pri nejhorsim zmensi ctverec az na 1
            while (!sides_complete(current, img)) {
                current.e_row--;
                current.e_col--;
            }

            if (current.e_row - current.s_row > best_size) {
                longest = current;
                best_size = current.e_row - current.s_row;
            }
        }
    }

    return longest;
}

void print_help(void)
{
    printf("Pouziti:\n");
    printf("  ./figsearch --help           vytiskne tuto napovedu\n");
    printf("  ./figsearch test SOUBOR      zkontroluje, ze SOUBOR obsahuje platny obrazek\n");
    printf("  ./figsearch hline SOUBOR     najde prvni nejdelsi horizontalni usecku\n");
    printf("  ./figsearch vline SOUBOR     najde prvni nejdelsi vertikalni usecku\n");
    printf("  ./figsearch square SOUBOR    najde prvni nejvetsi ctverec\n");
}

int main(int argc, char *argv[])
{
    if (argc == 2 && strcmp(argv[1], "--help") == 0) {
        print_help();
        return 0;
    }

    if (argc != 3) {
        fprintf(stderr, "Invalid arguments, use ./figsearch --help\n");
        return 1;
    }

    char *command = argv[1];
    char *filename = argv[2];

    if (strcmp(command, "test") != 0 && strcmp(command, "hline") != 0 && strcmp(command, "vline") != 0 &&
        strcmp(command, "square") != 0) {
        fprintf(stderr, "Unknown command %s, use ./figsearch --help\n", command);
        return 1;
    }

    image img = load_img(filename);
    if (img.data == NULL) {
        fprintf(stderr, "Invalid\n");
        return 1;
    }

    if (strcmp(command, "test") == 0) {
        printf("Valid\n");
    } else if (strcmp(command, "hline") == 0) {
        print_object(hline(img));
    } else if (strcmp(command, "vline") == 0) {
        print_object(vline(img));
    } else {
        print_object(square(img));
    }

    free_img(&img);
    return 0;
}
