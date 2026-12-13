#ifndef HEADERS_H
#define HEADERS_H

typedef char String[50];

typedef struct
{
    String title;
    String author;
    int year;
    String publisher;
} Book;

Book bookInform(Book *info);
void display_book(Book b);

#endif