#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 50
/*
    Library System
    Books are stored on shelves A..Z; a book goes on the shelf matching the first
    letter of its title, and each shelf is kept sorted by title.
    Each book has: a unique ID, title, author, year of publication, and the number
    of copies available.

    Implement:
      initLibrary()    - set every shelf's count to 0
      addBook()        - add a book to the correct shelf, keeping that shelf sorted by title
      borrowBook()     - reduce a book's available copies; if none are left, say it is out of stock
      removeOldBooks() - remove every book published before a given year
      displayShelf()   - print all books on one shelf

    NOTE: the original Solution/booksLib.c was left unfinished, so this one is a
    blank slate -- there is no full answer key to compare against.
*/
typedef struct {
    char id[9];
    char title[50];
    char author[50];
    int year;
    int copies;
} Book;

typedef struct {
    Book books[MAX];
    int count;
} Shelf;

typedef struct {
    Shelf shelves[26];   // one shelf per letter A..Z
} Library;

void initLibrary(Library *lib);
void addBook(Library *lib, Book b);
void borrowBook(Library *lib, char title[]);
void removeOldBooks(Library *lib, int year);
void displayShelf(Library *lib, char letter);

int main(void)
{
    Library lib;
    initLibrary(&lib);

    Book b1 = {"B001", "Algorithms", "Cormen", 2009, 3};
    Book b2 = {"B002", "Automata", "Hopcroft", 2006, 2};
    addBook(&lib, b1);
    addBook(&lib, b2);

    displayShelf(&lib, 'A');

    return 0;
}

void initLibrary(Library *lib)
{
    // TODO: set the count of every one of the 26 shelves to 0
}
void addBook(Library *lib, Book b)
{
    // TODO: choose the shelf from the first letter of b.title (e.g. 'A' -> index 0),
    //       then insert b so that shelf stays sorted by title
}
void borrowBook(Library *lib, char title[])
{
    // TODO: find the book by title and decrement its copies;
    //       if copies would drop below 1, print that it is out of stock
}
void removeOldBooks(Library *lib, int year)
{
    // TODO: on every shelf, remove each book whose year < 'year' (shift the rest down)
}
void displayShelf(Library *lib, char letter)
{
    // TODO: print every book on the shelf for 'letter'
}
