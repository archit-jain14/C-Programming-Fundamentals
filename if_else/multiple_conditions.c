#include <stdio.h>
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num); 
    if (num > 99 && num < 1000) {
        printf("The number is a three-digit number.\n");
    } else {
        printf("The number is not a three-digit number.\n");
    }
    return 0;
}