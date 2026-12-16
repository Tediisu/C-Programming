#include <stdio.h>
#define MAX 10
/*
    Payroll System -- menu driven.
    The menu, addEmployee(), searchEmployee() and searchDisplay() are done.
    Implement deleteEmployee() (remove by ID) and displayPay() (total payroll).
*/
typedef char String[20];
typedef struct {
    String name;
    int id;
    String position;
    int salary;
    int hours;
} Employee;

void addEmployee(Employee worker[], int *count);
void deleteEmployee(Employee worker[], int *count);
void searchEmployee(Employee worker[], int count);
void searchDisplay(Employee worker[], int count, int a);
void displayPay(Employee worker[], int count);

int main()
{
    Employee worker[MAX];
    char *type[] = {"Add employee", "Delete employee", "Search employee", "Display total payroll", "Exit"};
    int choice;
    int count = 0;

    do
    {
        for (int i = 0; i < 5; i++)
            printf("%d. %s\n", i + 1, type[i]);
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: addEmployee(worker, &count); break;
            case 2: deleteEmployee(worker, &count); break;
            case 3: searchEmployee(worker, count); break;
            case 4: displayPay(worker, count); break;
            case 5: break;
            default: break;
        }
        printf("\n");
    } while (choice != 5);

    return 0;
}

/* ===================== YOUR TURN ===================== */
void deleteEmployee(Employee worker[], int *count)
{
    // TODO: ask for an ID, find the matching employee, shift everyone after it
    //       left by one, and decrement *count
}
void displayPay(Employee worker[], int count)
{
    // TODO: sum (salary * hours) over all employees and print the total payroll
}

/* ================= done for you ================= */
void addEmployee(Employee worker[], int *count)
{
    printf("\nEnter employee name: ");
    while (getchar() != '\n');
    fgets(worker[*count].name, 20, stdin);
    printf("Enter employee ID: ");
    scanf("%d", &worker[*count].id);
    printf("Enter employee position: ");
    while (getchar() != '\n');
    fgets(worker[*count].position, 20, stdin);
    printf("Enter employee salary: ");
    scanf("%d", &worker[*count].salary);
    printf("Enter employee hours worked: ");
    scanf("%d", &worker[*count].hours);
    printf("\nEmployee added\n");
    (*count)++;
}
void searchEmployee(Employee worker[], int count)
{
    int temp;
    printf("\nEnter employee ID to search: ");
    scanf("%d", &temp);
    searchDisplay(worker, count, temp);
}
void searchDisplay(Employee worker[], int count, int a)
{
    printf("\nEmployee details: \n");
    for (int i = 0; i < count; i++)
        if (a == worker[i].id)
        {
            printf("Name: %s", worker[i].name);
            printf("ID: %d\n", worker[i].id);
            printf("Position: %s", worker[i].position);
            printf("Salary: $%.2f\n", (float)worker[i].salary);
            printf("Hours worked: %d\n", worker[i].hours);
            break;
        }
}
