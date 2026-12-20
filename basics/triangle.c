#include <stdio.h>

int main() {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);

    // Check if the sides can form a valid triangle first
    if (a <= 0 || b <= 0 || c <= 0 || (a + b <= c) || (b + c <= a) || (a + c <= b)) {
        printf("Lengths: [%d, %d, %d]\nType: Invalid\nCannot form a valid shape.\n", a, b, c);
    }
    else if (a == b && b == c) {
        printf("Lengths: [%d, %d, %d]\nType: Equilateral\nAll sides are of the same length.\n", a, b, c);
    }
    else if (a == b || b == c || c == a) {
        printf("Lengths: [%d, %d, %d]\nType: Isosceles\nExactly two sides are equal.\n", a, b, c);
    }
    else {
        printf("Lengths: [%d, %d, %d]\nType: Scalene\nAll sides are of different lengths.\n", a, b, c);
    }

    return 0;
}
