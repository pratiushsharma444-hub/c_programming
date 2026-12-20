#include <stdio.h>

int main() {
    int h, t;
    float c;

    scanf("%d %f %d", &h, &c, &t);

    // Check each condition (1 if true, 0 if false)
    int c1 = (h > 50);
    int c2 = (c < 0.7f); // 'f' treats 0.7 as a float to match c
    int c3 = (t > 5600);

    int count = c1 + c2 + c3;
    int grade;

    // Assign grade based on the exact combination
    if (c1 && c2 && c3) {
        grade = 10;
    } else if (c1 && c2) {
        grade = 9;
    } else if (c2 && c3) {
        grade = 8;
    } else if (c1 && c3) {
        grade = 7;
    } else if (count == 1) {
        grade = 6;
    } else {
        grade = 5;
    }

    // Output 1: Grade
    printf("The grade of the steel is: %d\n", grade);

    // Output 2: Number of conditions met
    if (count == 3) {
        printf("All of the conditions met.\n");
    } else if (count == 2) {
        printf("Two conditions met.\n");
    } else if (count == 1) {
        printf("Only one condition met.\n");
    } else {
        printf("None of the conditions met.\n");
    }

    return 0;
}
