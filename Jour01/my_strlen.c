#include <stdio.h>

int my_strlen(char* str) {
	int i = 0;
	while (str[i] != 0) {
		i++;
	}

	return i;
}


int main(void) {
    char* str = "Froid";
    int len;

    len = my_strlen(str);
    printf("%d\n", len);

    return 0;
}
