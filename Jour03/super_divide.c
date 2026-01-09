#include <stdio.h>

void super_divide(int**** val) {
	****val /= 2;
}

int main(void) {
	int i = 16;
	int* pi = &i;
	int** ppi = &pi;
	int*** pppi = &ppi;
	int**** ppppi = &pppi;
	printf("%d\n", i);
	super_divide(ppppi);
	printf("%d\n", i);
	return 0;


}