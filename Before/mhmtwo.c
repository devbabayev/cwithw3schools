#include <stdio.h>
#include <stdbool.h>

int main() {
    int num;
    int count = 0;
    scanf("%d", &num);

    for (int i = 1; i <= num; ++i) {
        if (num % i == 0) {
            count++;
        }
    }
    
    bool condition = count > 2;

    (condition) ? printf("The number is not prime.\n") : printf("The number is prime.\n");
    return 0;
}