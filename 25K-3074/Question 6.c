#include <stdio.h>
int main() {
    int rows = 5;
    int i, j;
    
    for (i = 1;i <= rows; i++) {
        for (j = i; j <= rows; j++) {
            printf(" ");
        }
        for (j = 1;j <= i;j++) {
        	printf("*");
		}
        printf("\t|");

        for (j = i;j <= rows; j++) {
            printf(" ", j);
    }
        for (j = 1;j <= i;j++){
            printf("%d", j);
        }
    
        printf("\t|");
        
        for (j = i;j < rows; j++) {
            printf(" ");
        }
       for (j = 1;j <= i;j++) {
       	printf("%c", 'A'+ j-1);
	   }
        printf("\n");
    }

    return 0;
}

