#include <stdio.h>
#include <string.h>

char **sort(char **strs) {
    int i;
    int j;
    int len;
    char *temp;

    len = 0;
    while (strs[len] != NULL)
        len++;

    i = 0;
    while (i < len - 1) {
        j = i + 1;
        while (j < len) {
            if (strcmp(strs[i], strs[j]) > 0) {
                temp = strs[i];
                strs[i] = strs[j];
                strs[j] = temp;
            }
            j++;
        }
        i++;
    }

    return (strs);
}


int main(void) {
    char *tab[] = {"mwxc", "wmla", "Zgf", "bert", NULL};
    
    printf("Avant tri :\n");
    printf("  %s\n", tab[0]);
    printf("  %s\n", tab[1]);
    printf("  %s\n", tab[2]);
    printf("  %s\n", tab[3]);

    sort(tab);

    printf("\nAprès tri :\n");
    printf("  %s\n", tab[0]);
    printf("  %s\n", tab[1]);
    printf("  %s\n", tab[2]);
    printf("  %s\n", tab[3]);

    return 0;
}
