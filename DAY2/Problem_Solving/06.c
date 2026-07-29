#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*
Take a number from the user and 
calculate its factorial
*/

int main() {
    int num, digit, fac = 1;
    printf("Enter a number not digit: ");
    scanf("%d", &num);

    for (int i = 1; i <= num; ++i) {
        fac *= i;
    }

    printf("%d", fac);
    return 0;
}