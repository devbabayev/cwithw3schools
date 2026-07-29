#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*
Check whether a given number is a perfect number 
and print the result
*/

int main() {
    int num, sum = 0;
    printf("Enter a your number: ");
    scanf("%d", &num);

    for (int i = 1; i < num; ++i) {
        if (num % i == 0) {
            sum += i;
        }
    }

    bool condition = num == sum;
 
    (condition) ? printf("%d is a perfect number", num) : printf("%d is not a perfect number", num);

    return 0;
}