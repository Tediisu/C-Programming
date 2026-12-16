#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define NUM_SIZE 5
/*
    Student grades.
    populate() and readStudents() are done. Implement calculateAverage() (average
    of a student's 5 grades) and updateStudentGrades() (replace Bob's grades).
*/
typedef struct {
    char fName[10];
    char lName[10];
} Name;
typedef struct {
    Name name;
    int studentID;
    float grades[5];
} Student;

Student *populate(int *);
float calculateAverage(float []);
void updateStudentGrades(Student *, int, int, float []);
void readStudents(Student *, int);

int main(void)
{
    int size;
    int arraySize = 5;
    Student *list = populate(&size);
    float newG[] = {88.00, 90.00, 85.50, 87.00, 89.00};

    printf("Students in the system:\n");
    readStudents(list, size);
    updateStudentGrades(list, size, arraySize, newG);
    printf("After updating Bob's grades:\n");
    readStudents(list, size);

    return 0;
}

/* ===================== YOUR TURN ===================== */
float calculateAverage(float grades[])
{
    // TODO: return the average of the NUM_SIZE grades
    return 0.0f;
}
void updateStudentGrades(Student *stud, int size, int arrS, float nwG[])
{
    // TODO: find the student whose first name is "Bob" and copy nwG[] into his grades
}

/* ================= done for you ================= */
Student *populate(int *size)
{
    Student stud[] = {
        {{"Alice", "Johnson"}, 101, {85.00, 90.00, 78.50, 88.00, 92.50}},
        {{"Bob", "Smith"}, 102, {70.00, 75.00, 80.00, 82.00, 79.00}},
        {{"Carol", "Davis"}, 103, {95.00, 93.50, 97.00, 91.00, 89.50}}
    };
    int l = sizeof(stud) / sizeof(stud[0]);
    *size = l;
    Student *newA = malloc(sizeof(Student) * l);
    if (newA != NULL) memcpy(newA, stud, sizeof(Student) * l);
    return newA;
}
void readStudents(Student *stud, int size)
{
    for (int i = 0; i < size; i++)
        printf("Student %d: Name: %s %s, ID = %d, Grades = %.2f %.2f %.2f %.2f %.2f Average = %.2f\n",
            i + 1, stud[i].name.fName, stud[i].name.lName, stud[i].studentID, stud[i].grades[0], stud[i].grades[1],
            stud[i].grades[2], stud[i].grades[3], stud[i].grades[4], calculateAverage(stud[i].grades));
}
