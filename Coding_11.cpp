#include <stdio.h>

int main() {
    int grades[5];
    int average;

    grades[0] = 85;
    grades[1] = 90;
    grades[2] = 78;
    grades[3] = 92;
    grades[4] = 88;

    average = (grades[0] + grades[1] + grades[2] + grades[3] + grades[4]) / 5;

    printf("The average grade is = %d\n", average);

    return 0;
}