//Create a function that would get all even number in list
#include <stdio.h>
#include <stdlib.h>
#define MAX 10

void getEven1(int a[], int size, int even[], int *even_n); // do not need malloc
int *getEven2(int list[], int list_n, int *even_n); // need maloc
int *getEven3(int list[]); // need malloc
void display(int a[], int n); // display getEven1 and getEven2
void display2(int a[]); // display getEven3

int main()
{
    int list[] = {4, 5, 7, 8, -1}; 
    int length = sizeof(list) / sizeof(int); // the size of the given array
    int numEven[MAX]; // to store the even numbers found in the array
    int listEven = 0; // to count the number of even numbers in the array
    
    getEven1(list, length, numEven, &listEven); // call function getEven1
    display(numEven, listEven); 

    int *evenArr = getEven2(list, length, &listEven); // call function getEven2, pointer is use to store the value we get in getEven2
    display(evenArr, listEven);
    free(evenArr);

    int *evenArr1 = getEven3(list); 
    display2(evenArr1);
    free(evenArr1);

    return 0;
}
void getEven1(int a[], int size, int even[], int *even_n)
{
    for(int i = 0; i < size; i++){ // as long as "i" is lesser than the size, increment "i"
        if(a[i] % 2 == 0){ // to check the array index if it is even
            even[*even_n] = a[i]; // (*even_n) is set to 0, so the even[index] is 0 and a[i] value will store it in even[*even_n]
            (*even_n)++; // if something is stored increment (*even_n)
        }
    }
}
int *getEven2(int list[], int list_n, int *even_n)
{
    int *arr = (int *) malloc((*even_n) * (sizeof(int)));
    if(arr != NULL){
        printf("Allocation successful\n");
        int index = 0;
        for(int i = 0; i < list_n; i++){
            if(list[i] % 2 == 0){
                arr[index] = list[i];
                index++;
            }
        }
        *even_n = index;
        return arr;
    } else{
        printf("Allocation failed\n");
        return NULL;
    }
    
}
int *getEven3(int list[])
{
    int count = 0;
    for(int i = 0; list[i] != -1; i++){
        if(list[i] % 2 == 0){
            count++;
        }
    }
    int *arr = (int *) malloc((count * sizeof(int)) + 1);
    if(arr != NULL){
        printf("Allocation successful\n");
        int index = 0;
        for(int i = 0; list[i] != -1; i++){
            if(list[i] % 2 == 0){
                arr[index] = list[i];
                index++;
            }
        }
        arr[index] = -1;
        return arr;
    } else{
        printf("Allocation failed\n");
        return NULL;
    }
}
void display(int a[], int n)
{
    if (a != NULL) {
        // Print the even elements
        printf("Even elements:\n");
        for (int i = 0; i < n; i++) {
            printf("%d \n", a[i]);
        }
    }
}
void display2(int a[])
{
    if (a != NULL) {
        for(int i = 0; a[i] != -1; i++){
                if(a[i] % 2 == 0){
                    printf("%d\n", a[i]);
                }
         }
    }
}
