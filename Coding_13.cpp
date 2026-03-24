#include <stdio.h>

int main() {
    int grades[3] = {85, 90, 78};
    int average;

    average = (grades[0] + grades[1] + grades[2]) / 3;

    printf("The average grade is = %d\n", average);

    return 0;
}