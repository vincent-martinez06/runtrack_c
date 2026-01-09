#include <stdio.h>

void divide(int *val) {

  *val = *val / 2;

}

int main(void) {
  int valeur = 12;

  printf("Avant divide %d\n", valeur);
  divide(&valeur);
  printf("Après %d\n", valeur);

  return 0;

}
