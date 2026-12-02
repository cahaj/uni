/**
 * Kostra 10. cviceni predmetu IZP, rok 2026
 *
 * Tema cviceni:
 *  Abstraktni datove typy (linearni seznam)
 *
 * Vyzkousejte si:
 *  Doplnte definici vsech uvedenych funkci a na serveru
 *   overte ze v programu nedochazi k
 *  chybne praci s pameti (Valgrind)
 */

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/****************************/
/** Deklarace datovych typu */
/****************************/

/**
 * Object, pouzivany jako data polozky seznamu.
 */
typedef struct SObject
{
    int id;
    char *name;
} Object;

/**
 * Polozka, obsahuje data a ukazatel na dalsi polozku seznamu.
 * Aby struktura mohla ukazovat na svuj vlastni datovy typ
 * jeji deklarace a definice museji byt provedeny oddelene.
 */
typedef struct SItem Item; /** Deklarace datoveho typu */

struct SItem /** Definice struktury */
{
    Object data;
    Item *next;
};

/**
 * Seznam, obsahuje ukazatel na svoji prvni polozku.
 */
typedef struct SList
{
    Item *first;
} List;

/*********************/
/** Deklarace funkci */
/*********************/

void print_list(List *list);                    /** vypsani seznamu */
void print_item(Item *item);                    /** vypsani polozky */
List list_ctor(void);                           /** inicializace seznamu */
void list_insert_first(List *list, Item *item); /** vlozeni polozky na pocatek seznamu */

Item *item_ctor(Object data);                                    /** inicializace polozky seznamu */
void list_delete_first(List *list);                              /** odstraneni prvni polozky seznamu */
unsigned list_count(List *list);                                 /** vypocet delky seznamu */
Item *list_find_minid(List *list);                               /** vyhledani polozky s nejmensim identifikatorem */
Item *list_find_name(List *list, char *name);                    /** vyhledani polozky s danym jmenem */
void list_insert_last(List *list, Item *item);                   /** vlozeni polozky na konec seznamu */
void list_insert_position(List *list, Item *item, unsigned pos); /** vlozeni polozky na zadanou pozici v seznamu */
void list_dtor(List *list);                                      /** odstraneni vsech polozek seznamu */

/***************************/
/** Hlavni funkce programu */
/***************************/

int main(void)
{
    printf("====================================== item_ctor\n");
    Item *item;
    printf("Vytvarim seznam\n");
    List list = list_ctor();
    printf("Vytvarim polozku HONZA\n");
    Object o0 = {20, "Honza"};
    item = item_ctor(o0);
    printf("Vkladam polozku na pocatek seznamu\n");
    list_insert_first(&list, item);
    printf("Vypisuji seznam:\n");
    print_list(&list);
    printf("====================================== item_ctor\n");

    printf("====================================== list_delete_first\n");
    printf("Vytvarim polozku ALES\n");
    Object o1 = {70, "Ales"};
    item = item_ctor(o1);
    printf("Vkladam polozku na pocatek seznamu\n");
    list_insert_first(&list, item);
    printf("Vypisuji seznam:\n");
    print_list(&list);
    printf("Odstranuji prvni polozku seznamu\n");
    list_delete_first(&list);
    printf("Vypisuji seznam:\n");
    print_list(&list);
    printf("====================================== list_delete_first\n");

    printf("====================================== list_count\n");
    printf("Pocitam pocet polozek seznamu:\n");
    printf("  Seznam obsahuje %u polozek\n", list_count(&list));
    printf("Vytvarim polozku PETR\n");
    Object o2 = {10, "Petr"};
    item = item_ctor(o2);
    printf("Vkladam polozku na pocatek seznamu\n");
    list_insert_first(&list, item);
    printf("Vytvarim polozku DAVID\n");
    Object o3 = {30, "David"};
    item = item_ctor(o3);
    printf("Vkladam polozku na pocatek seznamu\n");
    list_insert_first(&list, item);
    printf("Vypisuji seznam:\n");
    print_list(&list);
    printf("Pocitam pocet polozek seznamu:\n");
    printf("  Seznam obsahuje %u polozek\n", list_count(&list));
    printf("====================================== list_count\n");

    printf("====================================== list_find_minid\n");
    printf("Vyhledavam prvek s nejmensim ID:\n");
    item = list_find_minid(&list);
    print_item(item);
    printf("====================================== list_find_minid\n");

    printf("====================================== list_find_name\n");
    printf("Odstranuji prvni polozku seznamu\n");
    list_delete_first(&list);
    printf("Vypisuji seznam:\n");
    print_list(&list);
    printf("Vyhledavam prvek DAVID:\n");
    item = list_find_name(&list, "David");
    print_item(item);
    printf("Vyhledavam prvek HONZA:\n");
    item = list_find_name(&list, "Honza");
    print_item(item);
    printf("====================================== list_find_name\n");

    printf("====================================== list_insert_last\n");
    printf("Vytvarim polozku KAREL\n");
    Object o4 = {40, "Karel"};
    item = item_ctor(o4);
    printf("Vkladam polozku na konec seznamu\n");
    list_insert_last(&list, item);
    printf("Vypisuji seznam:\n");
    print_list(&list);
    printf("====================================== list_insert_last\n");

    printf("====================================== list_insert_position\n");
    printf("Vytvarim polozku ZDENEK\n");
    Object o5 = {50, "Zdenek"};
    item = item_ctor(o5);
    printf("Vkladam polozku za druhy prvek seznamu\n");
    list_insert_position(&list, item, 2);
    printf("Vypisuji seznam:\n");
    print_list(&list);
    printf("Vytvarim polozku ROMAN\n");
    Object o6 = {60, "Roman"};
    item = item_ctor(o6);
    printf("Vkladam polozku za sedmy prvek seznamu\n");
    list_insert_position(&list, item, 7);
    printf("Vypisuji seznam:\n");
    print_list(&list);
    printf("====================================== list_insert_position\n");

    printf("====================================== list_dtor\n");
    printf("Pocitam pocet polozek seznamu:\n");
    printf("  Seznam obsahuje %u polozek\n", list_count(&list));
    printf("Odstranuji vsechny polozky seznamu\n");
    list_dtor(&list);
    printf("Vypisuji seznam:\n");
    print_list(&list);
    printf("Pocitam pocet polozek seznamu:\n");
    printf("  Seznam obsahuje %u polozek\n", list_count(&list));
    printf("====================================== list_dtor\n");

    return 0;
}

/*****************************************/
/** Definice funkci ktere uz jsou hotove */
/*****************************************/

/**
 * Vypis vsech polozek seznamu.
 * TUTO FUNKCI NEUPRAVUJTE!
 */
void print_list(List *list)
{
    if (list == NULL) {
        return;
    }

    unsigned index = 0;

    for (Item *active = list->first; active != NULL; active = active->next) {
        printf("  ITEM %i:", index);
        print_item(active);
        index++;
    }
}

/**
 * Vypis jedne konkretni polozky.
 * TUTO FUNKCI NEUPRAVUJTE!
 */
void print_item(Item *item)
{
    if (item == NULL) {
        printf("  (null)\n");
    } else {
        printf("  [ID: %i  NAME: %s]\n", item->data.id, item->data.name);
    }
}

/**
 * Vytvoreni prazdneho seznamu.
 * Seznam je alokovan automaticky.
 * TUTO FUNKCI NEUPRAVUJTE!
 */
List list_ctor(void)
{
    List list;
    list.first = NULL;
    return list;
}

/**
 * Vlozeni polozky na pocatek seznamu.
 * TUTO FUNKCI NEUPRAVUJTE!
 */
void list_insert_first(List *list, Item *item)
{
    if ((list == NULL) || (item == NULL)) {
        return;
    }
    item->next = list->first;
    list->first = item;
}

/*********************************************/
/** Definice funkci ktere je potreba dodelat */
/*********************************************/

/**
 * Vytvoreni polozky.
 * Alokuje novou polozku a nastavi jeji "data" a "next".
 * Protoze funkce vraci ukazatel, polozka musi byl alokovana dynamicky (malloc).
 * Pozor na rozdil mezi velikosti "sizeof(Item)" a "sizeof(item)" !!!
 */
Item *item_ctor(Object data)
{
    Item *item = malloc(sizeof(Item));
    if (item == NULL) {
        return NULL; 
    }
    (*item).data = data; 
    (*item).next = NULL;
    return item;
}

/**
 * Odstraneni prvni polozky seznamu.
 * Pokud je seznam prazdny, funkce neprovede nic a ukonci se.
 * Pokud seznam neni prazdny, pocatek seznamu ((*list).first) presune na druhou polozku.
 * A byvalou prvni polozku uvolni z pameti (free).
 */
void list_delete_first(List *list)
{
    if (list == NULL) {
        return;
    }
    if ((*list).first != NULL) {
        Item *old = (*list).first;   
        (*list).first = (*old).next; 
        free(old);                   
    }
}

/**
 * Spocitani poctu polozek seznamu.
 * Vytvori pomocny ukazatel, na aktualni polozku seznamu (Item* active).
 * Ukazatel nastavi na prvni polozku seznamu.
 * Dokud ukazatel ukazuje na nejakou platnou polozku (!= NULL) inkrementuje pocitadlo a prechazi na nasledujici polozku.
 * Po skonceni cyklu vrati hodnotu pocitadla.
 */
unsigned list_count(List *list)
{
    unsigned count = 0;
    if (list == NULL) {
        return 0;
    }
    for (Item *current = (*list).first; current != NULL; current = (*current).next) {
        count++;
    }
    return count;
}

/**
 * Nalezeni polozky s nej nejnizsim ID.
 * Vytvori dva pomocne ukazatele (pro nejmensi polozku a pro aktivni polozku).
 * Prvni polozku seznamu prohlasi za nejmensi.
 * Projde pres vsechny polozky seznamu, a pokud najde polozku s nizsim ID, aktualizuje ukazatel na nejmensi polozku.
 * Po skonceni cyklu vrati ukazatel na nejmensi polozku.
 */
Item *list_find_minid(List *list)
{
    if (list == NULL) {
        return NULL;
    }
    Item *minid = (*list).first; 
    if (minid == NULL) {
        return NULL;
    }
    for (Item *current = (*minid).next; current != NULL; current = (*current).next) {
        if ((*current).data.id < (*current).data.id) {
            minid = current;
        }
    }
    return minid;
}

/**
 * V seznamu najde polozku s odpovidajicim jmenem.
 * Pokud seznam hledanou polozku neobsahuje, vrati NULL.
 */
Item *list_find_name(List *list, char *name)
{
    if (list == NULL || name == NULL) {
        return NULL;
    }
    for (Item *current = (*list).first; current != NULL; current = (*current).next) {
        if (strcmp((*current).data.name, name) == 0) {
            return current;
        }
    }
    return NULL;
}

/**
 * Na konec seznamu vlozi novou polozku.
 */
void list_insert_last(List *list, Item *item)
{
    if (list == NULL || item == NULL) {
        return;
    }
    (*item).next = NULL;

    if ((*list).first == NULL) {
        (*list).first = item;
        return;
    }

    Item *current = (*list).first;
    while ((*current).next != NULL) {
        current = (*current).next;
    }
    (*current).next = item;
}

/**
 * Za N-tou polozku seznamu vlozi novou polozku.
 * Pokud seznam obsahuje mene jak N polozek, polozku vlozi na konec seznamu.
 */
void list_insert_position(List *list, Item *item, unsigned pos)
{
    if (list == NULL || item == NULL) {
        return;
    }

    if (pos == 0) {
        list_insert_first(list, item);
        return;
    }

    if (pos >= list_count(list)) {
        list_insert_last(list, item);
        return;
    }

    Item *current = (*list).first;
    for (unsigned i = 1; i < pos; i++) {
        current = (*current).next;
    }

    (*item).next = (*current).next;
    (*current).next = item;
}

/**
 * Ze seznamu odstrani vsechny polozky, a uvolni je z pameti (free).
 */
void list_dtor(List *list)
{
    if (list == NULL) {
        return;
    }
    while ((*list).first != NULL) {
        list_delete_first(list);
    }

}