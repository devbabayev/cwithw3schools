#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*
Write a function that removes duplicates from a list and 
returns only the unique elements.
*/

int main() {
    int arr[8] = {10, 20, 30, 30, 40, 40, 50, 40}, j = 0;
    int length = sizeof(arr) / sizeof(*arr);

    for (int i = 0; i < length; i++) {
        int isDuplicate = 0;

        for (int k = 0; k < j; k++) {
            if (arr[i] == arr[k]) {
                isDuplicate = 1;
                break;
            }
        }

        if (!isDuplicate) {
            arr[j] = arr[i];
            j++;
        }
    }

    for (int i = 0; i < j; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}