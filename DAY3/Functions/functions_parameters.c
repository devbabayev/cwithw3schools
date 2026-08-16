#include <stdio.h>
#include <stdbool.h>
#include <string.h>

void myFunction(char name[], int age) {
    printf("Hello, %s with %d!\n", name, age);
}

void calculateSum(int x, int y) {
    int sum = x + y;
    printf("%d + %d = %d\n", x, y, sum);
}

int array(int arr[5]) {
    for (int i = 0; i < 5; ++i) {
        printf("%d\n", *(arr + i));
    }
}

int calculateSumTwo(int x, int y) {
    return x + y;
}

int main() {
    char myName[] = "Nurlan";
    myFunction(myName, 18);

    calculateSum(5, 3);

    int arr[5] = {10, 20, 30, 40, 50};
    array(arr);

    int calculateArray[3];
    calculateArray[0] = calculateSumTwo(10, 5);
    calculateArray[1] = calculateSumTwo(5, 10);
    calculateArray[2] = calculateSumTwo(2, 3);
    int length = sizeof(calculateArray) / sizeof(calculateArray[0]);

    for (int i = 0; i < length; ++i) {
        printf("%d\n", calculateArray[i]);
    }

    return 0;
}