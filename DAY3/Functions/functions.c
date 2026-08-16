#include <stdio.h>
#include <stdbool.h>
#include <string.h>

void myFunction() {
  printf("I just got executed!\n");
}

void calculateSum() {
    int x, y;
    scanf("%d %d", &x, &y);
    
    printf("Sum: %d\n", x + y);
}

int main() {
    myFunction();
    calculateSum();

    return 0;
}