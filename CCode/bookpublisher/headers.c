#include <stdio.h>
#include "headers.h"

Book bookInform(Book *info)
{
    printf("Enter Book Title: ");
    scanf("%[^\n]%*c", info->title);
    printf("Enter Book Author: ");
    scanf("%[^\n]%*c", info->author);
    printf("Enter Publication Year: ");
    scanf("%d%*c", &info->year);
    printf("Enter Publisher Name: ");
    scanf("%[^\n]%*c", info->publisher);

    return *info;
}

void display_book(Book b) {
    printf("\nBook Details:\n");
    printf("Title: %s\n", b.title);
    printf("Author: %s\n", b.author);
    printf("Publication Year: %d\n", b.year);
    printf("Publisher: %s\n", b.publisher);
}
