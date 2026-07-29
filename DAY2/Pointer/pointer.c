#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
    int myAge = 18;
    printf("%p\n", &myAge); // output of memory adress

    int* ptr = &myAge;
    printf("%p\n", ptr); // output of memory adress
    printf("%d", *ptr); // output of variable value

    return 0;
}