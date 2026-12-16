#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#define MAX 10
/*
    Array List (ADT) -- menu driven.
    The menu, init, display and pause are done. Implement the insert/remove
    operations. Each must keep L->count correct and respect the MAX capacity.
*/
typedef struct
{
    int elems[MAX];
    int count;
} ArrayList;

void initList(ArrayList *);
void displayChoices();
void insertFirst(ArrayList *, int);
void insertAt(ArrayList *, int, int);
void insertLast(ArrayList *, int);
void insertSorted(ArrayList *, int);
void removeFirst(ArrayList *);
void removeAt(ArrayList *, int);
void removeLast(ArrayList *);
void display(ArrayList);
void pause();

int main(void)
{
    int choice, num, index;

    ArrayList list;
    initList(&list);

    do
    {
        displayChoices();
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter number to insert at the beginning: ");
                scanf("%d", &num);
                insertFirst(&list, num);
                break;
            case 2:
                printf("Enter index and number to insert: ");
                scanf("%d %d", &index, &num);
                insertAt(&list, index, num);
                break;
            case 3:
                printf("Enter number to insert at the end: ");
                scanf("%d", &num);
                insertLast(&list, num);
                break;
            case 4:
                printf("Enter number to insert in sorted order: ");
                scanf("%d", &num);
                insertSorted(&list, num);
                break;
            case 5:
                removeFirst(&list);
                break;
            case 6:
                printf("Enter index to remove: ");
                scanf("%d", &index);
                removeAt(&list, index);
                break;
            case 7:
                removeLast(&list);
                break;
            case 8:
                display(list);
                break;
            case 9:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice!\n");
                break;
        }
    } while (choice != 9);

    return 0;
}

/* ================= done for you ================= */
void initList(ArrayList *L)
{
    for (int i = 0; i < MAX; i++) L->elems[i] = 0;
    L->count = 0;
}
void displayChoices()
{
    const char *arr[] = {"Insert First", "Insert At", "Insert Last", "Insert Sorted",
                         "Remove First", "Remove At", "Remove Last", "Display Array", "Exit"};
    int size = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < size; i++)
        printf("[%d] %s\n", i + 1, arr[i]);
}
void display(ArrayList L)
{
    printf("\n\nArray List:\n");
    for (int i = 0; i < MAX; i++)
        printf("[%d] = %d\n", i, L.elems[i]);
    pause();
}
void pause()
{
    printf("\n\nPress any key to continue...");
    _getch();
    system("CLS");
}

/* ===================== YOUR TURN ===================== */
void insertFirst(ArrayList *L, int num)
{
    // TODO: shift every element right by one, put num at index 0, bump count (if room)
}
void insertAt(ArrayList *L, int index, int num)
{
    // TODO: shift elements from 'index' right by one, place num at 'index', bump count
}
void insertLast(ArrayList *L, int num)
{
    // TODO: place num at the end (index count), bump count (if room)
}
void insertSorted(ArrayList *L, int num)
{
    // TODO: find the position that keeps the list ascending, shift, insert, bump count
}
void removeFirst(ArrayList *L)
{
    // TODO: shift every element left by one, decrement count (if not empty)
}
void removeAt(ArrayList *L, int index)
{
    // TODO: shift elements after 'index' left by one, decrement count
}
void removeLast(ArrayList *L)
{
    // TODO: decrement count (if not empty)
}
