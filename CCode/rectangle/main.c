#include <stdio.h>
#include "myheaders.h"

int main() {
    Rectangle a, b, result;

    printf("Enter the coordinates (x,y) and dimensions (w,h) of rectangle a: ");
    scanf("%d %d %d %d", &a.x, &a.y, &a.w, &a.h);
    printf("Enter the coordinates (x,y) and dimensions (w,h) of rectangle b: ");
    scanf("%d %d %d %d", &b.x, &b.y, &b.w, &b.h);

    result = intersection(a, b);

    if (result.w == 0 && result.h == 0) {
        printf("No intersection.\n");
    } else {
        printf("Result: (%d, %d, %d, %d)\n", result.x, result.y, result.w, result.h);
    }

    return 0;
}