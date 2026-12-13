#ifndef MYHEADERS_H
#define MYHEADERS_H

typedef struct {
    int x, y, w, h;
} Rectangle;

Rectangle intersection(Rectangle a, Rectangle b);

#endif