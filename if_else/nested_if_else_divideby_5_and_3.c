#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n % 5 == 0) {
        if (n % 3 == 0) {
            printf("The number is divisible by both 5 and 3.\n");
        } else {
            printf("The number is divisible by 5 but not by 3.\n");
        }
    } else {
        if (n % 3 == 0) {
            printf("The number is divisible by 3 but not by 5.\n");
        } else {
            printf("The number is not divisible by either 5 or 3.\n");
        }
    }

    return 0;
}