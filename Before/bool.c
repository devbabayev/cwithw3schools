#include <stdio.h>
#include <stdbool.h>

int main() {
    char myName[] = "Nurlan";
    char otherName[] = "Nurlan";
    char wrongTime[] = "These are not equal :'(";

    if (myName == otherName) {
        printf("%d\n", true);
        printf("%s", myName);
    } else {
        printf("%d\n", false);
        printf("%s", wrongTime);
    }
    return 0;
}
