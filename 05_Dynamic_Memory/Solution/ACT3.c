#include <stdio.h>
#include <stdlib.h>
#define MAX 10

int *getFactor(int list[], int n);
int *powerOf(int a[]);
int sumOf(int a[]);
void display(int a[]);
void displaySum(int n);

int main()
{
    int list[] = {1, 2, 3, 4, 5, 6, -1};
    int value = 2;
    
    int *listFactor = getFactor(list, value);
    display(listFactor);
    int *thePowerof = powerOf(listFactor);
    display(thePowerof);
    int sumEven = sumOf(listFactor);
    displaySum(sumEven);
    
    return 0;
}
int *getFactor(int list[], int n)
{
    int *numFact = (int *) malloc(MAX * sizeof(int));
    if(numFact != NULL){
        int index = 0;
        for(int i = 0; list[i] != -1; i++){
            if(list[i] % n == 0){
                numFact[index] = list[i];
                index++;
            }
        }
        numFact[index] = -1;
        return numFact;
    } else{
        return NULL;
    }
    return 0;
}
int *powerOf(int a[])
{
    int length = 0;
    for(int i = 0; a[i] != -1; ++i){
        length++;
    }
    int *powerNum = (int *) malloc (MAX * (sizeof(int)));
    int index = 0;
    for(int i = 0; i < length; ++i){
        int num = a[i];
        if(num > 0 && (num & (num - 1)) == 0){
                powerNum[index] = num; 
                index++;
            }
        powerNum[index] = -1;
        return powerNum;
    }
    return NULL;
}
int sumOf(int a[])
{
    int length = 0;
    for(int i = 0; a[i] != -1; ++i){
        length++;
    }
    int sum = 0;
    for(int i = 0; i < length; ++i){
        if(a[i] % 2 == 0){
            sum += a[i];
        }
    }
    return sum;
}
void display(int a[])
{
    for(int i = 0; a[i] != -1; i++){
        printf("%d ", a[i]);
    }
    printf("\n\n");
}
void displaySum(int n)
{
    printf("The Sum of all Even numbers: %d", n);
}