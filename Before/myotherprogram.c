#include <stdio.h>

int main() {
    int myINT, myOtherINT = 80;
    myINT = myOtherINT;
    double myDOUBLE, myOtherDOUBLE; // this is double
    myDOUBLE = myOtherDOUBLE = 8.3;
    float myFloat = 8.2;
    char myChar = 'B';
    printf("%i, %d, %lf, %F, %c", myINT, myOtherINT, myDOUBLE, myFloat, myChar);
}
