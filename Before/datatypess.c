#include <stdio.h>

int main() {
    int items = 50;
    float costPerItem = 9.99;
    float totalCost;
    char currency = '$';

    totalCost = items * costPerItem;

    printf("Number of items: %d\n", items);
    printf("Cost per item: %.2f %c\n", costPerItem, currency);
    printf("Total cost: %.2f %c", totalCost, currency);
    return 0;
}
