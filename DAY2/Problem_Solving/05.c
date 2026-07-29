#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*
Split a number into its digits and 
find the largest one.
*/

int main() {
    int num, digit;
    printf("Enter a number not digit: ");
    scanf("%d", &num);
    int largestNum = num % 10;
    num /= 10;

    while (num != 0) {
        digit = num % 10;
        if (largestNum < digit) {
            largestNum = digit;
        }
        num /= 10;
    }

    printf("%d", largestNum);
    return 0;
}