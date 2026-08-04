#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*
Write a program that checks whether 
a given number n is an Armstrong number
*/

int main() {
    int num, original, digit, length, sum = 1, generalSum = 0;
    printf("Enter a your number: ");
    scanf("%d", &num);
    original = num;
    int arr[num];

    while (num != 0) {
        digit = num % 10;
        arr[length] = digit;
        ++length;
        num /= 10;
    }

     for (int i = 0; i < length; ++i) {
        for (int j = 0; j < length; ++j) {
            sum *= arr[i];
        }
        generalSum += sum;
        sum = 1;
     }

     if (generalSum == original) {
        printf("This is armstrong number\n");
     } else {
        printf("This is not armstrong number\n");
     }

    return 0;
}