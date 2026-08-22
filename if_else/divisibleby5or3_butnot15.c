#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num % 15 == 0) {
        printf("The number is divisible by 15.\n");
    } 
    else if (num % 5 == 0 || num % 3 == 0) {
        printf("The number is divisible by 5 or 3 but not by 15.\n");
    } 
    else {
        printf("The number is not divisible by either 5 or 3.\n");
    }

    return 0;
}