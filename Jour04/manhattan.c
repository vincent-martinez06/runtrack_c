#include "manhattan.h"
#include <stdio.h>

int manhattan(point a, point b) {
    int dx = a.x - b.x;
    int dy = a.y - b.y;

    return ABS(dx) + ABS(dy);
}

int main(void) {
    point p1;
    point p2;

    p1.x = 1;
    p1.y = 2;

    p2.x = 4;
    p2.y = 6;

    int d = manhattan(p1, p2);
    printf("Distance de Manhattan : %d\n", d);

    return 0;
}