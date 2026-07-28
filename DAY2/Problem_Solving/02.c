#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/*Find the sum of all numbers below 1000 
that are divisible by 3 or 5.*/

int main() {
    int sum;

    for (int i = 0; i < 1000; ++i) {
        if (i % 3 == 0 || i % 5 == 0) {
            sum += i;
        }
    }

    printf("%d", sum);
    return 0;
}