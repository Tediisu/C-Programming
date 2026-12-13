#ifndef FUNCTIONS_H
#define FUNCTIONS _H
#define CUSTSIZE 10
#define MENUSIZE 6
#define DELIVERED 5

typedef struct Name{
	char fName[33];
	char mi;
	char lName[33];
}Name;

typedef struct Customer{
	char custID[9];
	Name custName;
}Customer;

typedef struct{
	char foodName[37];
	float price;
}FoodItem;

typedef struct{
	char drinkName[37];
	int size; /* 0 Regular, 1 Large, 2 Extra Large; */
	float price;
}DrinkItem;

typedef struct Combo{
	FoodItem food;
	DrinkItem drink;
}Combo;

typedef struct Meal{
	char mealCode[4];
	char mealName[37];
	Combo comboItem;
	float price; /* Contains the sum of the price of the FoodItem, and the DrinkItem */
}Meal;

typedef struct MealNode{
	Meal order;
	int qty;
	int delQty; /* Quantity that has already been delivered to the customer */
	int mealStat; /* 0 if the meal is still being prepared, 1 if the meal has been given to the customer */
	struct MealNode* link;
}MealNode, *MealList;

typedef struct MealOrder{
	MealList ML;
	int ordItems; /* Contains the number of Meals inside the MealList */
	Customer cust;
	float bill; /* Contains the sum of all the meals in the MealList */
	int ordStat; /* 0 if the order has not been completed. 1 if the order has been completed (ALL mealStats == 1) */
}MealOrder;

typedef struct Menu{
	Meal menuItems[MENUSIZE];
}Menu;

/* Completed Functions */
void generateCustFile(void);
Menu populateMenu(void);
void displayMenu(Menu);
void pause(void);

/* Problem 1 */
Customer* readCustRecords(void);
void displayCustomers(Customer[]);

/* Problem 2 */
MealOrder initMealOrder(Customer);
void addMealToOrder(MealOrder*, Menu, Meal);
void displayMealOrder(MealOrder);

/* Problem 3 */
void checkMealCompletion(MealOrder);
void checkOrderCompletion(MealOrder*);
void deliverMeals(MealOrder*, Meal[], int);

/* Problem 4 */
void removeMealFromOrder(MealOrder*, Meal);

/* Problem 5 */
void writeCompletedToFile(MealOrder);
void readCustPurchaseHistory(Customer);

#endif