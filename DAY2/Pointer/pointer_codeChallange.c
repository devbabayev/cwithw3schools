#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {    
    int x = 10;
    int *ptr = &x;

    printf("%d\n", *ptr);
    return 0;
}