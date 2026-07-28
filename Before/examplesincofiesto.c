#include <stdio.h>
#include <stdbool.h>

int main() {
    int num, factorial = 1;
    scanf("%d", &num);

    for (num; num > 0; num--) {
        factorial *= num;
    }

    printf("%d", factorial);
    return 0;
}
