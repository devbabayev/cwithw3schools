#include <stdio.h>
#include <stdbool.h>

int main() {
    int age = 10;
    bool checkUp = age >= 18;

    (checkUp) ? printf("Allowed") : printf("Not allowed");

    return 0;
}
