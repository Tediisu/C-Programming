#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>
#include "functions.h"
#define CUSTSIZE 10
#define MENUSIZE 6
#define DELIVERED 5

void pause(void)
{
    printf("\n\nEnter any key to continue...");
    _getch();
    system("CLS");
}

Menu populateMenu(void)
{
	Menu menuList = {{{"B1", "Burger Steak Meal w/ [S]Drink", {{"Burger Steak", 46}, {"Coke[S]", 0, 14}}, 60.00},
					  {"C1", "1 Pc Chickenjoy w/ [S]Drink", {{"Chickenjoy", 75}, {"Coke[S]", 0, 14}}, 89.00},
					  {"C2", "1 Pc Chickenjoy w/ [M]Drink", {{"Spicy Chickenjoy", 77}, {"Coke[M]", 1, 25}}, 102.00},
					  {"C3", "2 Pc Chickenjoy w/ [L]Drink", {{"2 Pc Chickenjoy", 135}, {"Coke[L]", 2, 30}}, 165.00},
					  {"S1", "Spaghetti w/ [S]Drink", {{"Spaghetti", 46}, {"Coke[S]", 0, 14}}, 60.00},
					  {"S2", "Pan Spaghetti w/ [L]Drink", {{"Pan Spaghetti", 170}, {"Coke[L]", 3, 30}}, 200.00},
					 }};
					 
	return menuList;
}

void displayMenu(Menu menuList)
{
	printf("\n\n<-- Menu -->\n");
	printf("%-10s", "Code");
	printf("%-40s", "Meal Name");
	printf("%-25s", "Food Item");
	printf("%-20s", "Drink Item");
	printf("%-10s", "Price");
	
	int i;
	for(i = 0; i < MENUSIZE; i++){
		printf("\n%-10s%-40s%-25s%-20s%-10.2f", menuList.menuItems[i].mealCode, menuList.menuItems[i].mealName,
		menuList.menuItems[i].comboItem.food.foodName, menuList.menuItems[i].comboItem.drink.drinkName,
		menuList.menuItems[i].price);
	}
}

void generateCustFile(void)
{
	Customer custList[CUSTSIZE] = {{"00000001", {"Cris", 'G', "Tan"}}, {"00000002", {"Czar", 'C', "Espinola"}},
								   {"00000003", {"Ciar", 'T', "Janizola"}}, {"00000004", {"Dania", 'L', "Limuella"}},
								   {"00000005", {"Marai", 'K', "Tagle"}}, {"00000006", {"Josefine", 'L', "Lim"}},
								   {"00000007", {"Janssen", 'L', "Camotes"}}, {"00000008", {"Dante", 'A', "Duma"}},
								   {"00000009", {"Gabby", 'A', "De La Pena"}}, {"00000010", {"Patty", 'S', "Woo"}},
								  };
								  
	FILE* fp = fopen("customerRecords.bin", "wb");
	if(fp != NULL){
		fwrite(custList, sizeof(Customer), CUSTSIZE, fp);
	}
	
	fclose(fp);
}

Customer* readCustRecords(void)
{	
	Customer *custList = malloc(sizeof(Customer) * CUSTSIZE);

	FILE *fp = fopen("customerRecords.bin", "rb");
	if (fp != NULL && custList != NULL)
	{
		fread(custList, sizeof(Customer), CUSTSIZE, fp);
	}

    return custList;
}

void displayCustomers(Customer CList[])
{
	int i;
	printf("\n\n<-- Customers -->\n");
	printf("%-20s", "Customer ID");
	printf("%s", "Customer Name");
	
	for(i = 0; i < CUSTSIZE; i++){
		printf("\n%-20s%s %c. %s", CList[i].custID, CList[i].custName.fName, CList[i].custName.mi, CList[i].custName.lName);
	}
}

MealOrder initMealOrder(Customer cust)
{
    /*Customer temp;
    strcpy(temp.custID, cust.custID);
    strcpy(temp.custName.fName, cust.custName.fName);
    temp.custName.mi = cust.custName.mi;
    strcpy(temp.custName.lName, cust.custName.lName);*/
    

}

void addMealToOrder(MealOrder* MO, Menu menuList, Meal newOrder)
{

	
}

void displayMealOrder(MealOrder MO)
{
	printf("\n\n<-- %s's Order -->\n", MO.cust.custName.fName);
	printf("%-10s", "Code");
	printf("%-35s", "Meal Name");
	printf("%-10s", "Qty");
	printf("%-10s", "Del Qty");
	printf("%-20s", "Price");
	printf("%-20s", "Line Item Price");
	printf("%-10s", "Delivered");
	
	MealList trav;
	for(trav = MO.ML; trav != NULL; trav = trav->link){
		printf("\n%-10s%-35s%-10d%-10d%-20.2f%-20.2f%-10s", trav->order.mealCode, trav->order.mealName, trav->qty, trav->delQty, trav->order.price, MO.bill, (trav->mealStat == 1) ? "NO" : "YES");
	}
	
	printf("\n\nNumber of items:%d\nTotal Bill: %.2f\n", trav->qty, MO.bill);
	
	printf("\n\n%s\n", MO.ordStat == 1 ? "Your order has been completed. Enjoy your meal.\n" : 
										 "Your order is still being prepared. We are sorry for the delay.\n");
}

void checkMealCompletion(MealOrder MO)
{

}

void checkOrderCompletion(MealOrder* MO)
{

}

void deliverMeals(MealOrder* MO, Meal DList[], int numMeals)
{

}

void removeMealFromOrder(MealOrder* MO, Meal cancelMeal)
{

}
