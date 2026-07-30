#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
    int num = 10;
    int *ptr = &num;
    int **ptrr = &ptr;

    printf("num = %d\n", num);
    printf("ptr = %d\n", *ptr);
    printf("ptrr = %d\n", **ptrr);

    return 0;
}