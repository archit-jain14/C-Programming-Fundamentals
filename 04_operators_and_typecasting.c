#include <stdio.h>

int main() {
    int a = 5, b = 2;
    printf("Integer Division (5/2): %d\n", a / b);

    float c = (float)a / b;
    printf("Float Division using Typecasting: %.2f\n", c);

    int rem = 19 % 5;
    printf("Remainder of 19 %% 5: %d\n", rem);

    return 0;
}