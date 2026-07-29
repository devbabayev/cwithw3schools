#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*
Write a program that checks whether 
a given number is prime.
*/

int main() {
    int num, count = 0;
    printf("Enter a number: ");
    scanf("%d", &num);

    for (int i = 1; i <= num; ++i) {
        if (num % i == 0) {
            count += 1;
        }
    }

    if (count == 2) {
        printf("%d is a prime number", num);
    } else {
        printf("%d is not a prime number", num);
    }

    return 0;
}