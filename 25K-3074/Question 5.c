#include <stdio.h>
#define row 4
#define column 4
int main() {
    int temp[row][column] = {
        {12, 15, 10, 9},
        {11, 8, 12, 13},
        {14, 13, 9, 7},
        {16, 11, 10, 8}   };
    int i, j;
    
    printf("Cold spots found:\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < column; j++) {

            int current = temp[i][j];
            int coldSpot = 1; 

            if (i > 0 && current >= temp[i - 1][j])
                coldSpot = 0;
        
            if (i < row - 1 && current >= temp[i + 1][j])
                coldSpot = 0;
            
            if (j > 0 && current >= temp[i][j - 1])
                coldSpot = 0;
            
            if (j < column - 1 && current >= temp[i][j + 1])
                coldSpot = 0;

            if (coldSpot)
                printf("Cold spot at position (%d,%d) with temperature %d°C\n", i + 1, j + 1, current);
        }
    }

    return 0;
}

