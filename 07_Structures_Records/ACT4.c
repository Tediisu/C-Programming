#include <stdio.h>
/*
    Fraction Calculator
    gcf(), lcm(), simplify() and display() are done. Implement the four arithmetic
    operations. Each should return its result simplified (call simplify()).
*/
typedef struct {
    int num; // Numerator
    int den; // Denominator
} Fraction;

Fraction add(Fraction a, Fraction b);
Fraction subtract(Fraction a, Fraction b);
Fraction multiply(Fraction a, Fraction b);
Fraction divide(Fraction a, Fraction b);
int lcm(int a, int b);
int gcf(int a, int b);
Fraction simplify(Fraction a);
void display(Fraction a);

int main() {
    Fraction f1, f2, result;

    printf("Enter the numerator and denominator of the first fraction: ");
    scanf("%d %d", &f1.num, &f1.den);
    printf("Enter the numerator and denominator of the second fraction: ");
    scanf("%d %d", &f2.num, &f2.den);

    result = add(f1, f2);
    printf("Addition: ");
    display(result);

    result = subtract(f1, f2);
    printf("Subtraction: ");
    display(result);

    result = multiply(f1, f2);
    printf("Multiplication: ");
    display(result);

    result = divide(f1, f2);
    printf("Division: ");
    display(result);

    result = simplify(result);
    printf("Simplified result of the last operation: ");
    display(result);

    return 0;
}

/* ===================== YOUR TURN ===================== */
Fraction add(Fraction a, Fraction b) {
    // TODO: a/b + c/d = (a*d + c*b) / (b*d); return simplify(result)
}
Fraction subtract(Fraction a, Fraction b) {
    // TODO: a/b - c/d = (a*d - c*b) / (b*d); return simplify(result)
}
Fraction multiply(Fraction a, Fraction b) {
    // TODO: (a*c) / (b*d); return simplify(result)
}
Fraction divide(Fraction a, Fraction b) {
    // TODO: (a*d) / (b*c); return simplify(result)
}

/* ================= done for you ================= */
Fraction simplify(Fraction a) {
    int common = gcf(a.num, a.den);
    a.num /= common;
    a.den /= common;
    return a;
}
int gcf(int a, int b) {
    if (b == 0) return a;
    return gcf(b, a % b);
}
int lcm(int a, int b) {
    return a * b / gcf(a, b);
}
void display(Fraction a) {
    printf("%d/%d\n", a.num, a.den);
}
