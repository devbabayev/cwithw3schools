#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
	char myString[] = "Hello, World!";
    char myOtherString[] = "Just, Hello!";
    /* String Length(different from sizeof, 
    because there is '/0' in sizeof) 
    */
    int length = strlen(myString);
    printf("%d\n", length);
    // Concatenate Strings
    strcat(myString, myOtherString);
    printf("%s\n", myString);
    // Copy Strings
    strcpy(myString, myOtherString);
    printf("%s\n", myString);
    // Compare Strings
    int result = strcmp(myString, myOtherString);
    printf("%d\n", result);
    
    return 0;
}