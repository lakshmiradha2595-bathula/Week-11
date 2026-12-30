#include <stdio.h>
int main() {
    char str[100];
    char *ptr = str;
    int lower = 0, upper = 0, digits = 0, others = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while (*ptr != '\0' && *ptr != '\n') {
        if (*ptr >= 'a' && *ptr <= 'z')
            lower++;
        else if (*ptr >= 'A' && *ptr <= 'Z')
            upper++;
        else if (*ptr >= '0' && *ptr <= '9')
            digits++;
        else
            others++;
        ptr++;
    }

    printf("Lowercase: %d\nUppercase: %d\nDigits: %d\nOther characters: %d\n", lower, upper, digits, others);
    return 0;
}
