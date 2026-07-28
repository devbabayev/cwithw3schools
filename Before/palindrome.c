#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*Write a program that checks whether 
a given number n is a palindrome.
*/

int main() {
    int num, original, reversed = 0, digit;
    printf("Enter a your palindrome: ");
    scanf("%d", &num);

    original = num;

    if (num < 0) {
        printf("%d is not polindrome", num);
    }

    while (num != 0) {
        digit = num % 10;
        reversed = reversed * 10 + digit;
        num /= 10;
    }

    bool condition = reversed == original;
    
    (condition) ? printf("%d is a polindrome", original) : printf("%d is not a polindrome", original);

    return 0;
}