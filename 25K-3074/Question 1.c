#include <stdio.h>
int main () {
	int class1[] = {85, 92, 78, 90};
    int class2[] = {88, 76, 95, 84};
    int class3[] = {90, 85, 88, 92};
    int students = 4;
    float avg1, avg2, avg3;
    int sum1 = 0, sum2 = 0, sum3 = 0;
    int i;
    
    for (i = 0; i < students; i++) {
        sum1 += class1[i];
        sum2 += class2[i];
        sum3 += class3[i];
    }
    avg1 = (float)sum1 / students;
    avg2 = (float)sum2 / students;
    avg3 = (float)sum3 / students;
    
    printf("Average score for Class 1: %.2f\n", avg1);
    printf("Average score for Class 2: %.2f\n", avg2);
    printf("Average score for Class 3: %.2f\n", avg3);

    return 0;
}
