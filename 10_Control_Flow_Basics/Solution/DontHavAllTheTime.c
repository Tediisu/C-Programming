#include <stdio.h>
int main()
{
    int input = 1;
    int max = 0;
    int count = 0;


    while(input != 0 && count < 3){
        printf("Input a Number: ");
        scanf("%d", &input);
        if(input == 0){
            printf("\nProgram Ended due to an input of 0\n\n");
            printf("The Greatest Number is : %d", max);
        }
        if(input > max){
            max = input;
        }
        if(input % max == 0){
                count++;
        }
    }
    
    if(input == 0){
        printf("\nProgram Ended due to an input of 0\n\n");
    } else{
        printf("\nProgram Ended due to 3 changes in the Greatest Number\n\n");
    }
    printf("The Greatest Number is : %d", max);

    return 0;
}