#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX 5
/*
    People records.
    displayAllPerson() and displayOnly() are done. Implement addPerson()
    (append if there is room), countFemale(), and getNames() (collect everyone
    whose address matches a given city).
*/
typedef char String[20];
typedef struct {
    String Fname;
    String Lname;
    String address;
    String sex;
    int age;
} Person;

bool addPerson(Person list[], int *count, Person p);
void displayAllPerson(Person list[], int count);
int countFemale(Person list[], int count);
void getNames(Person list[], int count, Person name[], int *name_Count, String city);
void displayOnly(Person name[], int name_Count);

int main() {
    int numPerson = 0;
    int nameCount = 0;
    Person list[MAX];
    Person name[MAX];

    Person num1 = {"Orion", "Iggy", "Cebu", "M", 19};
    Person num2 = {"Ava", "Evelynn", "Cebu", "F", 20};
    Person num3 = {"Stacey", "Gwen", "Queens", "F", 20};
    Person num4 = {"Parker", "Peter", "Queens", "M", 20};
    Person num5 = {"Bee", "Bumble", "Cybertron", "M", 20};
    Person num6 = {"Wane", "Bruce", "Gotham", "M", 20};

    addPerson(list, &numPerson, num1);
    addPerson(list, &numPerson, num2);
    addPerson(list, &numPerson, num3);
    addPerson(list, &numPerson, num4);
    addPerson(list, &numPerson, num5);
    addPerson(list, &numPerson, num6);

    displayAllPerson(list, numPerson);

    int numOfFem = countFemale(list, numPerson);
    printf("Females: %d\n", numOfFem);

    getNames(list, numPerson, name, &nameCount, "Cebu");
    displayOnly(name, nameCount);

    return 0;
}

/* ===================== YOUR TURN ===================== */
bool addPerson(Person list[], int *count, Person p) {
    // TODO: if there is room (*count < MAX), store p, bump *count, return true; else false
    return false;
}
int countFemale(Person list[], int count) {
    // TODO: return how many people have sex "F"
    return 0;
}
void getNames(Person list[], int count, Person name[], int *name_Count, String city) {
    // TODO: copy into name[] everyone whose address equals 'city', and set *name_Count
}

/* ================= done for you ================= */
void displayAllPerson(Person list[], int count) {
    printf("\n|----------NAME-----------|-----ADDRESS-----|---SEX---|---AGE---|\n");
    for (int i = 0; i < count; i++)
        printf("| %-11s %-11s | %-15s | %-7s | %-7d |\n", list[i].Fname, list[i].Lname, list[i].address, list[i].sex, list[i].age);
    printf("\n");
}
void displayOnly(Person name[], int name_Count) {
    printf("|----------NAME-----------|-----ADDRESS-----|---SEX---|---AGE---|\n");
    for (int i = 0; i < name_Count; i++)
        printf("| %-11s %-11s | %-15s | %-7s | %-7d |\n", name[i].Fname, name[i].Lname, name[i].address, name[i].sex, name[i].age);
    printf("\n");
}
