#include <stdio.h>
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

    switch(op){
        case '+':
            printf("The Sum of both numbers: %d", num1 + num2);
            break;
        case '-':
            printf("The Difference of both numbers: %d", num1 - num2);
            break;
        case '*':
            printf("The Product of both numbers: %d", num1 * num2);
            break;
        case 'x':
            printf("The Product of both numbers: %d", num1 * num2);
            break;
        case '/':
            printf("The Quotient of both numbers: %d", num1 / num2);
            break;

    }




}