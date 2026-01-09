
int char_is_digit(char c);

int str_is_digit(char *str) {
    int i = 0;

    while (str[i] != '\0') {
        if (!char_is_digit(str[i])) {
            return 0;
        }
        i++;
    }
    return 1;
}

void my_putchar(char c);

int main(void) {
    char *s1 = "123456";
    char *s2 = "12a456";
    char *s3 = "";

    if (str_is_digit(s1))
        my_putchar('1');
    else
        my_putchar('0');
    my_putchar('\n');

    if (str_is_digit(s2))
        my_putchar('1');
    else
        my_putchar('0');
    my_putchar('\n');

    if (str_is_digit(s3))
        my_putchar('1');
    else
        my_putchar('0');
    my_putchar('\n');

    return 0;
}
