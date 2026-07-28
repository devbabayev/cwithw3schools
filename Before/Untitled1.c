#include <stdio.h>
#include <stdbool.h>

int main(){
    const int MYNUMBER = 10;
    int yournumber;
    bool condition = MYNUMBER == yournumber;

    scanf("%d", &yournumber);

    (condition) ? printf("The numbers are equal.\n") : printf("The numbers are not equal.\n");
    return 0;
}
