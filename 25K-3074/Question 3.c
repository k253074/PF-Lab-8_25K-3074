#include <stdio.h>
#define size 4
int main() {
	int image[size][size] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}  
		 };
        
    int inverted[size][size];
    int whiteCount = 0;
    int i, j;
    
    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
        inverted[i][j] = 1 - image[i][j]; 
            if (image[i][j] == 1)
            whiteCount++;
        }
    }
    printf("Original Image\t\tInverted Image\n");
    
    for (i = 0; i < size; i++) {
        for (j = 0; j < size; j++) {
            printf("%d ", image[i][j]);
        }

        printf("\t\t");
        
        for (j = 0; j < size; j++) {
            printf("%d ", inverted[i][j]);
        }

        printf("\n");
    }

    printf("\nNumber of white pixels in the original image: %d\n", whiteCount);

    return 0;
}
