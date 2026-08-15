#include <stdio.h>

int main(){
    float n;
    printf("Enter a floating-point number: ");
    scanf("%f", &n);
    float fractional_part = n - (int)n;
    printf("The fractional part of %f is: %f\n", n, fractional_part);
    return 0;
}