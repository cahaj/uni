//== knihovny ==
#include <stdio.h>  //knihovna pro vstup a vystup
#include <string.h> //knihovna pro praci s retezci

//== nove datove typy ==
typedef struct Sosoba // struktura "Sosoba"
{
    char jmeno[10]; // pole znaku "jmeno"
    int vek;        // cele cislo "vek"
} osoba;            // datovy typ "osoba"

//== deklarace funkci ==
void vypis(int delka, osoba pole[]);
int porovnej(osoba A, osoba B);
void vymen(osoba *A, osoba *B);
int nejmensi(int delka, osoba pole[]);
void serad(int delka, osoba pole[]);

//== definice funkci ==
// vypise jmeno a vek vsech osob pole
void vypis(int delka, osoba pole[])
{
    for (int i = 0; i < delka; i++) // pro vsechny prvky pole
    {
        printf("(%s %i) ", pole[i].jmeno, pole[i].vek); // vypis jmeno a vek
    }
    printf("\n"); // vypis konec radku
}

// Porovna JMENA dvou osob, a pokud jsou stejna tak porovna i jejich VEK.
// Pokud je jmeno prvni osoby abecedne mensi nez jmeno druhe osoby, vrati ZAPORNE cislo.
// Pokud je jmeno prvni osoby abecedne vetsi nez jmeno druhe osoby, vrati KLADNE cislo.
// Pokud jsou jmena stejna a prvni osoba je mladsi, vrati ZAPORNE cislo.
// Pokud jsou jmena stejna a prvni osoba je starsi, vrati KLADNE cislo.
// Pokud jsou jmena stejna a vek je take stejny, vrati NULU.
int porovnej(osoba A, osoba B)
{
    int cmp = strcmp(A.jmeno, B.jmeno);
    if (cmp < 0) {
        return -1;
    } else if (cmp > 0) {
        return 1;
    } else {
        if (A.vek < B.vek) {
            return -1;
        } else if (A.vek > B.vek) {
            return 1;
        } else {
            return 0;
        }
    }
}

// vzajemne vymeni dve osoby predane odkazem
void vymen(osoba *A, osoba *B)
{
    osoba tmp = *B;
    *B = *A;
    *A = tmp;
    return;
}

// vrati INDEX osoby s nejmensi hodnotu (podle funkce porovnej)
int nejmensi(int delka, osoba pole[])
{
    if (delka < 1) {
        return -1;
    }
    int index = 0;
    osoba n = pole[0];
    for (int i = 1; i < delka; i++) {
        if (porovnej(pole[i], n) < 0) {
            index = i;
            n = pole[i];
        }
    }
    return index;
}

// pole osob seradi od nejmensi po nejvetsi, algoritmem SELECT-SORT
void serad(int delka, osoba pole[])
{
    osoba serazeno[delka];

    for (int i = 0; i < delka; i++) {
        int n = i + nejmensi(delka - i, &pole[i]);
        vymen(&pole[i], &pole[n]);
    }

}

//== hlavni funkce programu ==
int main(void) // zacatek programu
{              // neserazene pole sosob
    osoba pole[5] = {{"Bob", 23}, {"Cecil", 23}, {"Bob", 22}, {"Alice", 24}, {"Daniela", 21}};
    vypis(5, pole); // vypis pole

    if (porovnej(pole[0], pole[1]) < 0) { // test funkce porovnej (ruzna jemna)
        printf("Ruzna jmena    (0,1) OK\n");
    }
    if (porovnej(pole[0], pole[2]) > 0) { // test funkce porovnej (stejna jmena, ruzny vek)
        printf("Ruzny vek      (0,2) OK\n");
    }

    vymen(&pole[0], &pole[4]); // vymena dvou osob
    vypis(5, pole);            // vypis pole

    if (porovnej(pole[0], pole[4]) > 0) { // test funkce vymen
        printf("Vymena   osob  (0,4) OK\n");
    }
    if (nejmensi(5, pole) == 3) { // test funkce nejmensi
        printf("Nejmensi osoba (3)   OK\n");
    }

    serad(5, pole); // test funkce serad
    vypis(5, pole); // vypis pole
    return 0;       // konec programu
}
