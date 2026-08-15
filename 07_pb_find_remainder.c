#include <stdio.h>

int main(){
    int a = 14;
    int b = 3;
    int q = a / b;
    int r = a - (q * b);
    printf("The Remainder when %d is divided by %d is: %d\n", a, b, r);
    return 0;
}