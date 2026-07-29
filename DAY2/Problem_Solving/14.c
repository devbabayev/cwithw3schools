#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
    int arr[] = {1, 4, 3, 4, 5, 5, 1, 5};
    int length = sizeof(arr) / sizeof(arr[0]);
    int count = 0;

    int largestNum = arr[0];

    for (int i = 0; i < length; ++i) {
        if (largestNum < arr[i]) {
            largestNum = arr[i];
            count = 1;
        } else if (largestNum == arr[i]) {
            count += 1;
        }
    }

    printf("%d is the largest number, repeated %d times", largestNum, count);
    return 0;
}