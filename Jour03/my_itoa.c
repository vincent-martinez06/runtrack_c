#include <stdio.h>
#include <stdlib.h>

char *my_itoa(int n) {
    char *result;
    int len;
    int temp;
    int i;

    if (n == 0) {
        result = malloc(2);
        result[0] = '0';
        result[1] = '\0';
        return (result);
    }

    len = 0;
    temp = n;
    if (temp < 0) {
        temp = -temp;
        len++;
    }
    while (temp > 0) {
        len++;
        temp /= 10;
    }

    result = malloc(len + 1);
    i = 0;
    if (n < 0) {
        result[i] = '-';
        i++;
    }

    temp = n;
    if (temp < 0)
        temp = -temp;

    i = len - 1;
    while (temp > 0) {
        result[i] = (temp % 10) + '0';
        temp /= 10;
        i--;
    }
    result[len] = '\0';

    return (result);
}

int main(void) {
    char *res1 = my_itoa(123);
    char *res2 = my_itoa(-456);
    char *res3 = my_itoa(0);
    char *res4 = my_itoa(7890);

    printf("Tests my_itoa :\n");
    printf("  123  → \"%s\"\n", res1);
    printf(" -456  → \"%s\"\n", res2);
    printf("   0  → \"%s\"\n", res3);
    printf(" 7890 → \"%s\"\n", res4);

    free(res1);
    free(res2);
    free(res3);
    free(res4);

    return 0;
}
