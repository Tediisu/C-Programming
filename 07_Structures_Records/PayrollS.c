#include <stdio.h>
#define MAX 10

typedef char String[20];

typedef struct
{
    String name;
    int id;
    String position;
    int salary;
    int hours;
} Employee;

void addEmployee(Employee worker[], int *count);
void deleteEmployee(Employee worker[], int *count);
void searchEmployee(Employee worker[], int count);
void searchDisplay(Employee worker[],int count, int a);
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
        {
            printf("%d. %s\n", i + 1, type[i]);
        }
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addEmployee(worker, &count);
                break;
            case 2:
                deleteEmployee(worker, &count);
                break;
            case 3:
                searchEmployee(worker, count);
                break;
            case 4:
                displayPay(worker, count);
                break;
            case 5:
                break;
            default:
                break;
        }
        printf("\n");
        
    } while (choice != 5);

    return 0;
}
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
void deleteEmployee(Employee worker[], int *count)
{
    int temp;
    int found;
    
    printf("\nEnter employee ID to delete: ");
    scanf("%d", &temp);

    for (int i = 0; i < *count; i++)
    {
        if (temp == worker[i].id)
        {
            found = 1;
            break;
        }
    }

    if (found == 1)
    {
        for (int i = 0; i < *count - 1; i++)
        {
            worker[i] = worker[i + 1];
        }
        (*count)--;
        printf("\nEmployee deleted\n");
        
    }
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
    {
        if (a == worker[i].id)
        {
            float temp = (float) worker[i].salary;
            printf("Name: %s", worker[i].name);
            printf("ID: %d\n", worker[i].id);
            printf("Position: %s", worker[i].position);
            printf("Salary: $%.2f\n", temp);
            printf("Hours worked: %d\n", worker[i].hours);
            break;
        }
    }
}
void displayPay(Employee worker[], int count)
{
    float sum = 0;
    for (int i = 0; i < count; i++)
    {
        int temp = worker[i].salary * worker[i].hours;
        sum += temp;
    }
    printf("\nTotal payroll: $%.2f\n", sum );
}