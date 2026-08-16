#include <stdio.h>
#include <stdbool.h>
#include <string.h>

float toCelsius(float fahrenheit) {
    return (5.0 / 9.0) * (fahrenheit - 32.0);
}

int main() {
    float f_value = 98.8;

    float result = toCelsius(f_value);

    printf("%.2f is fahrenheit, %.2f is celsius", f_value, result);
    return 0;
}