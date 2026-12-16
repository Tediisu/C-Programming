#include <stdio.h>
#include <string.h>
#include <stdlib.h>
/*
    Student allowance / ISMIS grade records.
    calcIsmisGrade(), displayStudents() and displayNames() are done.
    Implement removeFailedStudents() (remove students whose ismisGrade < 3.0 and
    return the list of their names, ended by a name whose fName is "XXX").
    getRichStuds() is a BONUS (not called by main).
*/
typedef char String[30];
typedef struct{
    String fName;
    char mi;
    String lName;
}name;
typedef struct{
    float midtermGrade;
    float finalGrade;
    float ismisGrade;
}grades;
typedef struct{
    String idNumber;
    name studName;
    char gender;
    grades studGrades;
    float allowancePerWeek;
}studRec;

studRec* getRichStuds(studRec S[], int size, float threshold);
void calcIsmisGrade(studRec S[], int size);
name* removeFailedStudents(studRec S[], int* size);
void displayStudents(studRec S[], int size);
void displayNames(name N[]);

int main(void)
{
    studRec students[20] = {
        {"23104259", {"SHEEN", 'I', "PRADO"}, 'F', {2.0, 2.8, 0.0}, 6400.0},
        {"19103705", {"LUIS", 'M', "BAGUIO"}, 'M', {2.9, 4.1, 0.0}, 6200.0},
        {"23102863", {"FRENZTER", 'N', "PADAL"}, 'M', {2.5, 4.3, 0.0}, 6200.0},
        {"23103156", {"RONALD", 'R', "PADERANGA JR."}, 'M', {2.8, 3.5, 0.0}, 6800.0},
        {"23101874", {"LEX", 'H', "PISCO"}, 'M', {1.8, 2.4, 0.0}, 5000.0},
        {"22102839", {"JAN", 'C', "CABANTOC"}, 'M', {2.8, 3.3, 0.0}, 5700.0},
        {"23103200", {"RANZ", 'A', "BAGUIO"}, 'M', {3.1, 3.9, 0.0}, 5400.0},
        {"21104097", {"VIN", 'M', "SAGARINO"}, 'M', {1.8, 2.2, 0.0}, 5900.0},
        {"23101451", {"SIOBHAN", 'B', "LEONOR"}, 'F', {2.9, 4.0, 0.0}, 6000.0},
        {"23103612", {"NEIL", 'F', "GABISAY"}, 'M', {3.0, 4.5, 0.0}, 9000.0},
        {"22100168", {"JUSTIN", 'W', "RAMO"}, 'M', {2.1, 2.6, 0.0}, 5100.0},
        {"19800010", {"FRANCIS", 'J', "ABORDO"}, 'M', {3.2, 4.0, 0.0}, 7500.0},
        {"23103104", {"VINZEM", 'B', "ACABO"}, 'M', {3.5, 4.2, 0.0}, 6800.0},
        {"21103576", {"EDGIZA", 'K', "LABASTIDA"}, 'F', {3.2, 3.6, 0.0}, 5300.0},
        {"23030013", {"GABRIEL", 'M', "SABANG"}, 'M', {1.9, 2.8, 0.0}, 5200.0},
        {"23104016", {"CHELSEA", 'J', "PIMENTEL"}, 'F', {2.6, 3.2, 0.0}, 5500.0},
        {"19103448", {"ZYLEIKA", 'N', "INVENTO"}, 'F', {2.7, 3.4, 0.0}, 5100.0},
        {"22101303", {"ATHENA", 'J', "UY"}, 'F', {3.0, 3.2, 0.0}, 6000.0},
        {"23104087", {"WARREN", 'V', "RUFILA"}, 'M', {1.7, 2.5, 0.0}, 4800.0},
        {"23101206", {"KEANNE", 'C', "SOCO"}, 'F', {2.0, 2.5, 0.0}, 5300.0}
    };
    int studSize = sizeof(students)/sizeof(studRec);

    calcIsmisGrade(students, studSize);
    displayStudents(students, studSize);

    name *failedStuds = removeFailedStudents(students, &studSize);
    displayStudents(students, studSize);
    displayNames(failedStuds);

    return 0;
}

/* ===================== YOUR TURN ===================== */
studRec* getRichStuds(studRec S[], int size, float threshold)
{
    // BONUS: return a malloc'd array of students whose allowancePerWeek >= threshold,
    //        ended by a record whose allowancePerWeek == -1
    return NULL;
}
name* removeFailedStudents(studRec S[], int* size)
{
    // TODO: remove every student whose ismisGrade < 3.0 (shift the rest down and
    //       shrink *size). Collect the removed students' names into a malloc'd array,
    //       end that array with a name whose fName is "XXX", and return it.
    return NULL;
}

/* ================= done for you ================= */
void calcIsmisGrade(studRec S[], int size)
{
    for (int i = 0; i < size; i++)
        S[i].studGrades.ismisGrade = (S[i].studGrades.midtermGrade * .40) + (S[i].studGrades.finalGrade * .60);
}
void displayStudents(studRec S[], int size)
{
    for (int i = 0; i < size; i++)
        printf("ID: %s\t| Student: %s %c. %s\t| Grades: %.2f\n", S[i].idNumber, S[i].studName.fName,
            S[i].studName.mi, S[i].studName.lName, S[i].studGrades.ismisGrade);
    printf("\n\n");
}
void displayNames(name N[])
{
    for (int i = 0; strcmp(N[i].fName, "XXX") != 0; i++)
        printf("Student: %s %c. %s\n", N[i].fName, N[i].mi, N[i].lName);
}
