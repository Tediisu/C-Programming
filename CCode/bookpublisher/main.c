#include <stdio.h>
#include "headers.h"

int main()
{
    Book bookKind;

    bookKind = bookInform(&bookKind);
    display_book(bookKind);

    return 0;
}