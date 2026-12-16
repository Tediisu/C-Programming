#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAXTOYS 50
/*
    Toy list grouped by color.
    init / populate / print are done. Implement insertToyByColor(): insert the toy
    at the FRONT of the group of toys that share its color, so same-colored toys
    stay together (newest first). Remember to update lastToy.
*/
typedef struct{
    char toyName[32];
    char toyColor;
    float weight;
}toyRecord;
typedef struct{
    toyRecord toys[MAXTOYS];
    int lastToy;
}toyList;

void initToyList(toyList *l);
void insertToyByColor(toyList* TL, toyRecord T);
void populateToyList(toyList* TL, toyRecord T[], int numToys);
void printList(toyList L);

int main(void)
{
    toyList Liz;
    initToyList(&Liz);
    toyRecord toyarray[] = {
        {"Snake", 'G', 1.5}, {"Train", 'P', 5.0}, {"Gun", 'B', 3.0},
        {"Car", 'V', 6.5}, {"Teddy", 'P', 2.5}, {"Lego", 'G', 1.5}
    };
    int length = sizeof(toyarray) / sizeof(toyRecord);

    populateToyList(&Liz, toyarray, length);
    printList(Liz);

    return 0;
}

/* ===================== YOUR TURN ===================== */
void insertToyByColor(toyList* TL, toyRecord T)
{
    // TODO: find the first toy whose color == T.toyColor; shift the toys from there
    //       right by one and drop T into that spot (front of its color group).
    //       If no matching color is found, T can go at the end. Update lastToy.
}

/* ================= done for you ================= */
void initToyList(toyList *l)
{
    l->lastToy = -1;
}
void populateToyList(toyList* TL, toyRecord T[], int numToys)
{
    for (int i = 0; i < numToys; i++) insertToyByColor(TL, T[i]);
}
void printList(toyList L)
{
    for (int i = 0; i <= L.lastToy; i++)
        printf("%s\t%c\t%.1f\n", L.toys[i].toyName, L.toys[i].toyColor, L.toys[i].weight);
}
