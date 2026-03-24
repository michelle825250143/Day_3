#include <stdio.h>

int main() {
    float grades[3] = {85.5, 90.0, 78.0};
    float average;

    average = (grades[0] + grades[1] + grades[2]) / 3;
    printf("The average grade is = %f\n", average);

    return 0;
}