#include <stdio.h>
#include <stdlib.h>

char **array_clone(char **strs, int n) {
    char **result;
    int i;

    result = malloc(n * sizeof(char *));
    if (result == NULL)
        return (NULL);

    i = 0;
    while (i < n) {
        result[i] = strs[i];
        i++;
    }

    return (result);
}

int main(void) {
    char *tab[] = {"Le", "froid", "est", "là", NULL};
    char **clone;
    int i = 0;
    int n = 0;

    printf("Tableau original :\n");
    while (tab[i] != NULL) {
        printf("  %s\n", tab[i]);
        i++;
    }
    n = i;

    clone = array_clone(tab, n);
    if (clone == NULL) {
        printf("Erreur malloc\n");
        return 1;
    }

    printf("\nClone :\n");
    i = 0;
    while (clone[i] != NULL) {
        printf("  %s\n", clone[i]);
        i++;
    }

    free(clone);
    return 0;
}

