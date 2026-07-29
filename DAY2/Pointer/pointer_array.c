#include <stdio.h>
#include <stdbool.h>
#include <string.h>
 
int main() {
    int arr[4] = {1, 2, 3, 4};
    int length = sizeof(arr) / sizeof(*arr);

    for (int i = 0; i < length; ++i) {
        printf("%p, ", (arr + i));
    }

    int* ptr = arr;
    printf("%p ", ptr + 1);

    return 0;
}