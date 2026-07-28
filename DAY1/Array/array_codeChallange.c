#include <stdio.h>
#include <stdbool.h>

int main() {
	// Create array
	int arr[5] = {1, 2, 3, 4, 5};
    // change array index
    arr[0] = 10;
    arr[4] = 50;
    // print some array elements
    printf("%d\n", arr[0]);
    printf("%d\n", arr[4]);
    return 0;
}