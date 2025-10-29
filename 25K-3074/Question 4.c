#include <stdio.h>
#define rows 3
#define seats 3
int main() {
	int cinema[rows][seats] = {
        {1, 0, 1},
        {0, 0, 1},
        {1, 1, 0}   };
	
	int availableseats = 0;
	int i, j;
	
	printf("List of available seats:\n");
	
	for (i = 0; i < rows; i++) {
        for (j = 0; j < seats; j++) {
            if (cinema[i][j] == 0) {
                availableseats++;
                printf("Row %d, Seat %d\n", i + 1, j + 1);
            }
        }
    }
     printf("\nTotal available seats: %d\n", availableseats);

    return 0;
}
