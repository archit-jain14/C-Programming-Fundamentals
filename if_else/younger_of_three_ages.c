#include <stdio.h>
int main() {
    int a, b, c;
    printf("Enter ages of Ram, Shyam, and Ajay: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a <= b && a <= c) {
        printf("%d is the youngest number.\n", a);
    } else if (b <= a && b <= c) {
        printf("%d is the youngest number.\n", b);
    } else {
        printf("%d is the youngest number.\n", c);
    }

    return 0;
}

