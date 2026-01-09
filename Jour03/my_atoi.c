#include <stdio.h>

int my_atoi(char *str) {
    int result;
    int sign;
    int i;

    result = 0;
    sign = 1;
    i = 0;

    // ignorer espaces
    while (str[i] == ' ' || str[i] == '\t')
        i++;

    // signe optionnel
    if (str[i] == '-') {
        sign = -1;
        i++;
    }
    else if (str[i] == '+')
        i++;

    // convertir chiffres
    while (str[i] >= '0' && str[i] <= '9') {
        result = result * 10 + (str[i] - '0');
        i++;
    }

    return (result * sign);
}

int main(void) {
    char *tests[] = {"123", "  -456", "+789", "42test", "   0abc"};

    printf("Tests my_atoi :\n");
    printf("  \"123\"     → %d\n", my_atoi(tests[0]));
    printf("  \"-456\"    → %d\n", my_atoi(tests[1]));
    printf("  \"+789\"    → %d\n", my_atoi(tests[2]));
    printf("  \"42test\"  → %d\n", my_atoi(tests[3]));
    printf("  \"0abc\"    → %d\n", my_atoi(tests[4]));

    return 0;
}
