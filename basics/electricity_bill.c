#include <stdio.h>

int main() {
    double n,bill;
    if (scanf("%lf", &n) != 1 || n < 0) {
        printf("Invalid Input!\n");
        return 0;
    }
    if (n<=100){
        bill = 5 * n;
    }
    else if (n<=300){
        bill = (5*100)+(n-100)*7;
    }
    else {
        bill = (5*100)+(200*7)+(n-300)*10;
    }
    if (bill<=1200){
        bill = bill-(bill*0.10);
        printf("The electricity bill is: %.2f.",bill);
    }
    else {
        printf("The electricity bill is: %.2f.",bill);
    }
    return 0;
}
