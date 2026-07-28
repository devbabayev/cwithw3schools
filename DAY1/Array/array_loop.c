#include <stdio.h>
#include <stdbool.h>

int main() {
    // We using the sizeof operator to determine the size of an array
	int myNumbers[] = {1, 10, 20};
    int length = sizeof(myNumbers) / sizeof(myNumbers[0]);
    
    for (int i = 0; i < length; ++i) {
    	printf("%d\n", myNumbers[i]);
    }
    
    return 0;
}