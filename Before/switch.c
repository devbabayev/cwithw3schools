#include <stdio.h>
#include <stdbool.h>

int main() {
    int choice = 2;

    switch (choice) {
        case 1:
            printf("You ordered Coffee");
            break;
        case 2:
            printf("You ordered Tea");
            break;
        default:
            printf("");
    }

    return 0;
}
