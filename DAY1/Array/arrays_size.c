#include <stdio.h>
#include <stdbool.h>

int main() {
    int myNumbers[] = {10, 20, 30, 40, 50};
    int length = sizeof(myNumbers) / sizeof(myNumbers[0]);

    printf("%d", length);
    return 0;
}