#include <stdio.h>

int main() {
    // type conversion
    float myFloat = 5 / 2;
    float yourFloat = 5.0 / 2.0;
    float ourFloat = (float) 5 / 2;

    printf("this is implicit conversion: %.1f and %.1f\n", myFloat, yourFloat);
    printf("this is explicit conversion: %.1f", ourFloat);
    return 0;
}
