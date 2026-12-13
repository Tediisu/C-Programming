// #include <stdio.h>
// #include <stdlib.h>

// typedef struct {
//     int num1;
//     int num2;
//     char op;
//     int toggle;
// } expression;

// void initHistoryList();
// int add(int, int);
// int subtract(int, int);
// int multiply(int, int);
// int divide(int, int);

// int main() {
//     int num1;
//     int num2;
//     char op;
//     int catchValue;
//     expression list;


//     printf("Enter num1: ");
//     scanf("%d", &num1);
//     printf("Enter operator: ");
//     scanf(" %c", &op);
//     printf("Enter num2: ");
//     scanf("%d", &num2);

//     switch(op){
//         case '+':
//             catchValue = add(num1, num2);
//             break;
//         case '-':
//             catchValue = subtract(num1, num2);
//             break;
//         case '*':
//             catchValue = multiply(num1, num2);
//             break;
//         case '/':
//             catchValue = divide(num1, num2);
//             break;
//         default:
//             printf("Wrong input");
//             break;
//     }

//     printf("%d", catchValue);

//     return 0;
// }

// void initHistoryList() {

// }

// int add(int num1, int num2) {
//     return num1 + num2;
// }

// int subtract(int num1, int num2) {
//     return num1 - num2;
// }

// int multiply(int num1, int num2) {
//     return num1 * num2;
// }

// int divide(int num1, int num2) {
//     return num1 / num2;
// }

#include <stdio.h>
#define MAX 10

typedef struct {
    char elems[MAX];
    int count;
} LIST;

void initList(LIST *liz);
void insertFirst(LIST *liz, int num);
void insertLast(LIST *liz, int num);
void display(LIST liz);

int main() {
    LIST liz;

    initList(&liz);
    insertLast(&liz, 5);
    insertLast(&liz, 2);
    insertLast(&liz, 12);
    display(liz);

    return 0;
}

void initList(LIST *liz) {
    liz->count = 0;
}

void insertFirst(LIST *liz, int num) {
    if (liz->count > MAX - 1) return;
    if (liz->count == 0) liz->elems[(liz->count)++] = num;
    for (int i = liz->elems; i > 0; i--) {
        
    }

}

void insertLast(LIST *liz, int num) {
    if (liz->count > MAX - 1) return;
    liz->elems[(liz->count)++] = num;
}

void display(LIST liz) {
    for (int i = 0; i < liz.count; i++) {
        printf("%d ", liz.elems[i]);
    }
}


