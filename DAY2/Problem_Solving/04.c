#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
    int arr[] = {1, 2, 3, 2, 4, 5, 6, 7}, count = 0;
    int length = sizeof(arr) / sizeof(*arr);
    int num = *arr;

    for (int i = 1; i < length; ++i) {
        if (num == *(arr + i)) {
            count += 1;
        } else {
            num == *(arr + i);
            count = 0;
        }
    }

    return 0;
}