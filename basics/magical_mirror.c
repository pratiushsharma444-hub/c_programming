#include <stdio.h>

int main() {
    long long N;
    if (scanf("%lld", &N) != 1) {
        return 0;
    }

    int c1 = (N % 2 == 0 && N > 10);
    int c2 = (N % 3 == 0 && N > 15);
    int c3 = (N % 7 == 0); // Add "&& N > 0" if negatives/0 shouldn't count

    int count = c1 + c2 + c3;

    if (count == 3) {
        printf("The verdict for the number %lld is: SUPERNATURAL\n", N);
    } else if (count == 2) {
        printf("The verdict for the number %lld is: MIRACULOUS\n", N);
    } else if (count == 1) {
        printf("The verdict for the number %lld is: MAGICAL\n", N);
    } else {
        printf("The verdict for the number %lld is: NORMAL\n", N);
    }

    return 0;
}
