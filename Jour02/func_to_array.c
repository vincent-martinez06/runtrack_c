#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void func_to_array(char **strs, void (*f)(char *)) {
    int i;

    i = 0;
    while (strs[i] != NULL) {
        f(strs[i]);
        i++;
    }
}

void strtoupper(char *str) {
    int i;

    i = 0;
    while (str[i] != '\0') {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] -= 32;
        i++;
    }
}

int main(void) {
    char *tab[4];
    
    tab[0] = malloc(6); strcpy(tab[0], "il");
    tab[1] = malloc(6); strcpy(tab[1], "Fait");
    tab[2] = malloc(5); strcpy(tab[2], "froid");
    tab[3] = NULL;

    printf("Avant :\n");
    printf("  %s\n", tab[0]);
    printf("  %s\n", tab[1]);
    printf("  %s\n", tab[2]);

    func_to_array(tab, &strtoupper);

    printf("\nAprès (MAJ) :\n");
    printf("  %s\n", tab[0]);
    printf("  %s\n", tab[1]);
    printf("  %s\n", tab[2]);

    free(tab[0]);
    free(tab[1]);
    free(tab[2]);

    return 0;
}
