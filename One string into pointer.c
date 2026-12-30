#include <stdio.h>
int main() {
    char src[100], dest[100];
    char *p1 = src, *p2 = dest;
    printf("Enter a string: ");
    fgets(src, sizeof(src), stdin);

    while (*p1 != '\0') {
        *p2 = *p1;
        p1++;
        p2++;
    }
    *p2 = '\0';

    printf("Copied string: %s", dest);
    return 0;
}
