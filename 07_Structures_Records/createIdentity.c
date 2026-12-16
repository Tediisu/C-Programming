#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <conio.h>
#include <stdbool.h>
#define MAX 10
/*
    Build a list of people.
    createName(), display() and pause() are done. Implement createPerson()
    (read one person's details from the user) and addPerson() (append if room).
*/
typedef char String[32];
typedef struct {
    String fname;
    String lname;
} Name;
typedef struct {
    Name name;
    int age;
    char sex;
    String address;
} Person;

void createPerson(Person *);
Name createName(String fname, String lname);
bool addPerson(Person [], int *, Person);
void display(Person []);
void pause(void);

int main()
{
    Person list[MAX];
    int count = 0;

    do
    {
        Person p;
        createPerson(&p);
        p.name = createName(p.name.fname, p.name.lname);
        if (addPerson(list, &count, p))
            printf("Person Added Successfully!\n");
        else
            printf("Person Added Unsuccessfully\n");
        pause();
    } while (count < MAX);

    pause();
    display(list);

    return 0;
}

/* ===================== YOUR TURN ===================== */
void createPerson(Person *p)
{
    // TODO: prompt for and read first name, last name, age, sex and address into *p
    //       (use fgets for the strings; scanf for age and sex)
}
bool addPerson(Person A[], int *count, Person person)
{
    // TODO: if *count < MAX, store person, bump *count, return 1; else return 0
    return 0;
}

/* ================= done for you ================= */
Name createName(String fname, String lname)
{
    Name name;
    strcpy(name.fname, fname);
    strcpy(name.lname, lname);
    return name;
}
void display(Person A[])
{
    printf("\n%-15s %-15s %-5s %-3s %-20s\n", "FName", "LName", "Age", "Sex", "Address");
    for (int i = 0; i < MAX; i++)
        printf("%-15s %-15s %-4d %-3c %-20s\n", A[i].name.fname, A[i].name.lname, A[i].age, A[i].sex, A[i].address);
}
void pause(void)
{
    printf("\n\nEnter a key to continue...");
    _getch();
    system("CLS");
}
