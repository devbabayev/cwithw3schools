#include <stdio.h>
#include <stdbool.h>

int main() {
	// Single quote
    char singleQuote[] = "It\'s alright\n";
    printf("%s", singleQuote);
    // Double quote
    char doubleQuote[] = "We are the so-called \"Vikings\" from the north.\n";
    printf("%s", doubleQuote);
    // Backslash
    char backslash[] = "This is \\ backlash\n";
    printf("%s", backslash);
    
    return 0;
}