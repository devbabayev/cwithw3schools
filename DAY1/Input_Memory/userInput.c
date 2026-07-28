#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
    // User Input
    int myNum;
    printf("Type a number: ");
    scanf("%d", &myNum);
    printf("My num is %d.\n", myNum);
    // Multiple Inputs
    int myOtherNum;
    char myChar;
    printf("Type are elements: ");
    scanf("%d %c", &myOtherNum, &myChar);
    printf("My other num is %d and my char is %c\n", myOtherNum, myChar);
    // Take String Input
    char firstName[20];
    printf("Enter your first name: ");
    scanf("%s", firstName);
    printf("%s is my first name\n", firstName);
    // Clean
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
    // Take Full String Input
    char fullName[30];
    printf("Enter your full name: ");
    fgets(fullName, sizeof(fullName), stdin);
    printf("%s is my full name", fullName);

    return 0;
}