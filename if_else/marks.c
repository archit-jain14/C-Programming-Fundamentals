#include <stdio.h>

int main() {
    int x;
    printf("Enter percentage: ");
    scanf("%d", &x);
    if (x >= 90) {
        printf("Excellent\n");
    } else if (x >= 80) {
        printf("Very Good\n");
    } else if (x >= 70) {
        printf("Good\n");
    } else if (x >= 60) {
        printf("Can Do Better\n");
    } else if (x >= 50) {
        printf("Average\n");
    } else if (x >= 40) {
        printf("Below Average\n");
    } else {
        printf("Fail\n");
    }
     
    return 0;
}