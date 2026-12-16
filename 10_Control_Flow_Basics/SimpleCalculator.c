#include <stdio.h>
/*
    Simple Calculator
    Read two numbers and an operator (+, -, *, /), then print the result.
    Use a switch statement on the operator. The input is done for you.
*/
void main()
{
    int num1, num2;
    char op;

    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter an operator: ");
    scanf(" %c", &op);
    printf("Enter second number: ");
    scanf("%d", &num2);

    // TODO: switch on 'op' and print the sum / difference / product / quotient
    //       (one case each for '+', '-', '*', '/')
}
