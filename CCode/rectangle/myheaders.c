#include <stdio.h>
#include "myheaders.h"

Rectangle intersection(Rectangle a, Rectangle b) {
    Rectangle result;
    int x1 = a.x, y1 = a.y, x2 = a.x + a.w, y2 = a.y + a.h;
    int x3 = b.x, y3 = b.y, x4 = b.x + b.w, y4 = b.y + b.h;
    
    if (x1 < x4 && x2 > x3 && y1 < y4 && y2 > y3) {
        result.x = x1 < x3 ? x3 : x1;
        result.y = y1 < y3 ? y3 : y1;
        result.w = (x2 < x4 ? x2 : x4) - result.x;
        result.h = (y2 < y4 ? y2 : y4) - result.y;
    } else {
        result.x = result.y = result.w = result.h = 0;
    }
    
    return result;
}