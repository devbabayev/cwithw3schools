#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
    int arr[4] = {10, 20, 30, 40};
    int *ptr = arr;
    ptr++; // from 0 index to 1 index
    printf("%p %d\n", ptr, *ptr);

    int *start = &arr[1];
    int *end = &arr[4]; 
    printf("%ld\n", end - start); // distance between 1 and 2

    for (int i = 0; i < 4; ++i) {
        printf("%d\n", *ptr);
        ptr++;
    }

    return 0;
}