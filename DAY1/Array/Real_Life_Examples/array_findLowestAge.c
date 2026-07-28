#include <stdio.h>
#include <stdbool.h>

/* And in this example, 
we create a program that finds 
the lowest age among different ages:
*/

int main() {
	int ages[] = {20, 22, 18, 35, 48, 26, 87, 70};
    int length = sizeof(ages) / sizeof(ages[0]);
    int lowestAge = ages[0];
    
    for (int i = 1; i < length; ++i) {
    	if (lowestAge > ages[i]) {
        	lowestAge = ages[i];
		}
    }
    
	printf("%d", lowestAge);
    return 0;
}