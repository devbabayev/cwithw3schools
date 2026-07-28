#include <stdio.h>
#include <stdbool.h>

/*To demonstrate a practical example of using arrays, 
let's create a program that calculates 
the average of different ages:
*/

int main() {
	int ages[] = {20, 22, 18, 35, 48, 26, 87, 70};
    float avg, sum = 0;
    int length = sizeof(ages) / sizeof(ages[0]);
    
    for (int i = 0; i < length; ++i) {
    	sum += ages[i];
    }
    
    avg = sum / length;
    
	printf("%.1f", avg);
	return 0;
}