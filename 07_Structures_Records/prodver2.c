//This problem was created by Cris Militante for CSIT1201 Second Semester AY 2019-2020
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define ARRSIZE 10
/*
    Products -- warm-up (just one function).
    Implement getAllShelfItems(): return all products that sit on a given shelf,
    ending with a sentinel product whose stocks == -1.
*/
typedef struct ProductDetails{
    char prodID[9];
    char prodName[32];
    char shelf[5];
}ProductDetails;

typedef struct Product{
    ProductDetails details;
    float price;
    int stocks;
    int itemsSold;
}Product;

Product* getAllShelfItems(Product P[], int count, char shelf[]);

int main(void)
{
    Product prods[] = {
        {{"PRD00001", "Corned Beef", "SH01"}, 102.00, 1000, 300},
        {{"PRD00002", "Spam", "SH01"}, 208.00, 3000, 273},
        {{"PRD00003", "Sardines in Tomato Sauce", "SH01"}, 26.00, 1235, 200},
        {{"PRD00004", "Purefoods TJ Hotdog 1KG", "FR02"}, 198.00, 1672, 20},
        {{"PRD00005", "Virginia Hotdog 1KG", "FR01"}, 192.00, 2763, 10}
    };
    int count = sizeof(prods) / sizeof(Product);

    Product *shelf = getAllShelfItems(prods, count, "SH01");
    for (int i = 0; shelf[i].stocks != -1; i++)
        printf("%s - %s\n", shelf[i].details.prodID, shelf[i].details.prodName);

    return 0;
}
Product* getAllShelfItems(Product P[], int count, char shelf[])
{
    // TODO: malloc an array; copy every product whose details.shelf matches 'shelf';
    //       set the last element's stocks to -1 as a sentinel; return it
    return NULL;
}
