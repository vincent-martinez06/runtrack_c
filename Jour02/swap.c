#include <stdio.h>   // pour printf

void swap(int *a, int *b) {
    int temp = *a;

    *a = *b;
    *b = temp;
}

int main(void) {
    int x = 69;
    int y = 96;

    printf("Avant swap - x=%d, y=%d\n", x, y);
    swap(&x, &y);
    printf("Après - x=%d, y=%d\n", x, y);

    return 0;
}

