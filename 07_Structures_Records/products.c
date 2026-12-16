//This problem was created by Cris Militante for CSIT1201 Second Semester AY 2019-2020
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define ARRSIZE 10
/*
    Product inventory.
    displayProduct() and getAllShelfItems() are done as worked examples.
    Implement getLowStockItems(), findProd(), and updatePrices().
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

void displayProduct(Product prod);
Product* getAllShelfItems(Product P[], char shelf[]);
Product* getLowStockItems(Product P[], int threshold);
int findProd(Product P[], char id[]);
void updatePrices(Product P[], int salesThresh, float multiplier);

int main()
{
    Product prod[ARRSIZE] = {
        {{"11111111", "Pikachu", "Pok"}, 2.99, 5, 7},
        {{"22222222", "Dialga", "Pok"}, 2.99, 5, 2},
        {{"33333333", "Paprika", "Spi"}, 0.53, 10, 3},
        {{"44444444", "Pepper", "Spi"}, 0.50, 7, 3},
        {{"55555555", "Lollipop", "Can"}, 0.10, 5, 10},
        {{"66666666", "Chillies", "Spi"}, 0.45, 10, 15},
        {{"77777777", "Absoulute", "Dri"}, 0.20, 8, 3},
        {{"88888888", "MountDew", "Dri"}, 0.20, 8, 3},
        {{"99999999", "Coke", "Dri"}, 0.15, 9, 5},
        {{"00000000", "Darkrai", "Pok"}, 3.49, 10, 9}
    };
    Product *shelfItems = getAllShelfItems(prod, "Pok");
    Product *gotLow = getLowStockItems(prod, 5);
    int index = findProd(prod, "11111111");
    updatePrices(prod, 1.00, 2);

    printf("Shelf Items\n");
    for (int i = 0; shelfItems[i].stocks != -1; i++) displayProduct(shelfItems[i]);
    printf("Got Low\n");
    for (int i = 0; gotLow[i].stocks != -1; i++) displayProduct(gotLow[i]);
    printf("Updated prices\n");
    for (int i = 0; i < ARRSIZE; i++) displayProduct(prod[i]);

    return 0;
}

/* ================= done for you ================= */
void displayProduct(Product prod)
{
    char buffer[300];
    sprintf(buffer, "ID: %s\nName: %s\nPrice: %.2f\nShelf: %s\nStocks: %d\nItems Sold: %d\n\n",
        prod.details.prodID, prod.details.prodName, prod.price, prod.details.shelf,
        prod.stocks, prod.itemsSold);
    puts(buffer);
}
Product* getAllShelfItems(Product P[], char shelf[])
{
    Product *foundProd = malloc(sizeof(Product) * ARRSIZE);
    int index = 0;
    for (int i = 0; i < ARRSIZE; i++)
        if (strcmp(P[i].details.shelf, shelf) == 0)
            foundProd[index++] = P[i];
    foundProd[index].stocks = -1;   // sentinel
    return foundProd;
}

/* ===================== YOUR TURN ===================== */
Product* getLowStockItems(Product P[], int threshold)
{
    // TODO: return a malloc'd array of every product whose stocks <= threshold,
    //       ending with a product whose stocks == -1 (sentinel). See getAllShelfItems().
    return NULL;
}
int findProd(Product P[], char id[])
{
    // TODO: return the index of the product whose prodID == id (0 if not found)
    return 0;
}
void updatePrices(Product P[], int salesThresh, float multiplier)
{
    // TODO: for every product whose price > salesThresh, multiply its price by multiplier
}
