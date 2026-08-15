#include <stdio.h>

int main(){
    int a, b;
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);
    int q = a / b;
    int r = a - (q * b);
    printf("The remainder when %d is divided by %d is: %d\n", a, b, r);
    return 0;
}