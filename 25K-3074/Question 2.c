#include <stdio.h>
int main () {
	int year1[] = {12, 10, 15, 8, 5, 20, 25, 30, 10, 5, 8, 15};
    int year2[] = {10, 12, 18, 9, 6, 22, 28, 35, 12, 7, 9, 16};
    int months = 12;
    int i;
    
    for (i = 0; i < months; i++) {
        printf("Year 1, Month %d: %d photos\n", i + 1, year1[i]);
    }
    
     for (i = 0; i < months; i++) {
        printf("Year 2, Month %d: %d photos\n", i + 1, year2[i]);
    }
return 0;
}
