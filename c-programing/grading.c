#include <stdio.h>

int main() {
    int maths, chemistry, physics, ict;
    float average;
    
    printf("Enter marks \n");
    printf("MATHS : ");
    scanf("%d", &maths);
    printf("CHEMISTRY : ");
    scanf("%d", &chemistry);
    printf("PHYSICS: ");
    scanf("%d", &physics);
    printf("ICT: ");
    scanf("%d", &ict);
    
    average = (maths + chemistry + physics + ict) / 4;
    
    if (average >= 50) {
        printf("Student PASSED\n");
        printf("Average = %.2f\n", average);
    } else {
        printf("Student FAILED\n");
        printf("Average = %.2f\n", average);
    }
    
    return 0;
}