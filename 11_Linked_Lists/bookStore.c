#include <stdio.h>
#include <string.h>
#include <stdlib.h>
/*
    Bookstore with Linked Lists
    The display/populate helpers are done. Implement the 6 functions:
      initBookStore()        - initialize an empty bookstore
      findBook()             - return 1 if a book ID exists in the store, else 0
      insertBookBS()         - insert a new book (only if its ID isn't already there),
                               keeping the list sorted ascending by book ID
      deleteBooksNoStock()   - delete every book whose stocks <= 0
      initCustBkCollection() - initialize an empty customer collection
      purchaseBook()         - if the book exists in the store and is not yet in the
                               customer's collection, append it to the collection,
                               decrement the store's stock, bump the count, then call
                               deleteBooksNoStock()
*/
typedef struct bookstoreDetails{
    char storeName[33];
    char address[65];
    char telephone[8];
}bsDetails;

typedef struct bookRecord{
    char bookID[9];
    char bookName[33];
    float price;
    int stocks;
    char shelf[5];
}bookRecord;

typedef struct bookNode{
    bookRecord bkRec;
    int pages;
    struct bookNode* nextBook;
}bookNode, *BookList;

typedef struct bookStore{
    bsDetails details;
    BookList bList;
    int count;
}bookStore;

typedef struct customerDetails{
    char custName[33];
    char telephone[8];
    char email[65];
}custDetails;

typedef struct personalBkNode{
    char bookName[33];
    struct personalBkNode* nextBk;
}personalBkNode, *PersonalBkList;

typedef struct custBkCollection{
    custDetails customer;
    PersonalBkList bkList;
    int count;
}custBkCollection;

void populateBookStore(bookStore*);
void displayCustBooks(custBkCollection);
void displayBooksInBS(bookStore);

void initBookStore(bookStore*);
int findBook(bookStore, char[]);
void insertBookBS(bookStore*, bookRecord);
void deleteBooksNoStock(bookStore*);
custBkCollection initCustBkCollection();
void purchaseBook(bookStore*, custBkCollection*, char[]);

int main(void)
{
    bookStore NBS;
    initBookStore(&NBS);
    populateBookStore(&NBS);
    displayBooksInBS(NBS);

    custBkCollection myBooks = initCustBkCollection();
    purchaseBook(&NBS, &myBooks, "HP000001");
    purchaseBook(&NBS, &myBooks, "HP000002");
    purchaseBook(&NBS, &myBooks, "HP000003");
    purchaseBook(&NBS, &myBooks, "HP000003");
    purchaseBook(&NBS, &myBooks, "HP000004");
    purchaseBook(&NBS, &myBooks, "HP000004");
    displayCustBooks(myBooks);

    displayBooksInBS(NBS);

    return 0;
}

/* ===================== YOUR TURN ===================== */
void initBookStore(bookStore* BS)
{
    // TODO: set a store name, clear address/telephone, set bList = NULL and count = 0
}
int findBook(bookStore BS, char bookID[])
{
    // TODO: walk BS.bList; return 1 if a node's bookID matches, else 0
    return 0;
}
void insertBookBS(bookStore* BS, bookRecord newBk)
{
    // TODO: if the ID isn't already present, malloc a node and splice it into the
    //       list in ascending bookID order; increment BS->count
}
void deleteBooksNoStock(bookStore* BS)
{
    // TODO: unlink and free every node whose bkRec.stocks <= 0; decrement count
}
custBkCollection initCustBkCollection()
{
    // TODO: set a customer name, clear the rest, set bkList = NULL and count = 0; return it
}
void purchaseBook(bookStore* BS, custBkCollection* CBC, char bookID[])
{
    // TODO: if the book exists in the store and is not already in CBC, append it to
    //       CBC's list, decrement that book's stock, bump CBC->count, then call
    //       deleteBooksNoStock(BS). Otherwise print an appropriate message.
}

/* ================= done for you ================= */
void populateBookStore(bookStore* BS)
{
    bookRecord initialBooks[10] = { {"HP000001", "Harry Potter Book 1", 399.99, 7, "H001"},
                                    {"HP000002", "Harry Potter Book 2", 499.99, 4, "H001"},
                                    {"HP000003", "Harry Potter Book 3", 499.99, 6, "H001"},
                                    {"HP000004", "Harry Potter Book 4", 599.99, 1, "H001"},
                                    {"HP000005", "Harry Potter Book 5", 699.99, 3, "H001"},
                                    {"HP000006", "Harry Potter Book 6", 599.99, 4, "H001"},
                                    {"HP000007", "Harry Potter Book 7", 799.99, 5, "H001"},
                                    {"TL000001", "Twilight", 299.99, 2, "TW01"},
                                    {"TL000002", "New Moon", 399.99, 14, "TW01"},
                                    {"TL000003", "Eclipse", 399.99, 7, "TW01"} };
    for(int i = 0 ; i < 10; i++)
        insertBookBS(BS, initialBooks[i]);
}
void displayBooksInBS(bookStore BS)
{
    printf("Bookstore Name: %s\n\n", BS.details.storeName);
    for(; BS.bList != NULL; BS.bList = BS.bList->nextBook)
        printf("Book ID: %s\nBook: %s\nPrice: %.2f\nStocks: %d\nShelf: %s\n\n", BS.bList->bkRec.bookID,
                BS.bList->bkRec.bookName, BS.bList->bkRec.price, BS.bList->bkRec.stocks, BS.bList->bkRec.shelf);
}
void displayCustBooks(custBkCollection CBC)
{
    PersonalBkList trav;
    printf("Name: %s\n\n", CBC.customer.custName);
    for(trav = CBC.bkList; trav != NULL; trav = trav->nextBk)
        printf("%s\n", trav->bookName);
}
