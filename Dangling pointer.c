#include <stdio.h>
#include <stdlib.h>
int main() {
    int *ptr = (int *)malloc(sizeof(int));
    *ptr = 50;
    printf("Value before free: %d\n", *ptr);
    free(ptr);
    printf("Pointer still holds address: %p (Dangling Pointer)\n", (void *)ptr);
    ptr = NULL; 
    return 0;
}
