#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*
Take a number from the user and 
find the sum of its digits.
*/

int main() {
    int num, digit, sum = 0;
    printf("Enter a number not digit: ");
    scanf("%d", &num);

    while (num != 0) {
        digit = num % 10;
        sum += digit;
        num /= 10;
    }

    printf("%d", sum);

    return 0;
}