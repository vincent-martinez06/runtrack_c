#include <unistd.h>

void my_putchar(char c);

void my_putstr(char *str) {
	int i;

	i = 0;
	while (str[i] != '\0') {
		my_putchar(str[i]);
		i++;
	}
}

int main(void)
{

	my_putstr("Fait froid");
	my_putchar('\n');
	return (0);
}