#include <stdio.h>
#include <stdbool.h>

int main() {
    int i;

    for (i = 0; i <= 50; i++){
        if (i % 2 == 1) {
            printf("%d\n", i);
        }
    }

    return 0;
}
