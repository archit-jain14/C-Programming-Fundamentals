#include <stdio.h>
int main() {
    double x1, y1, x2, y2, x3, y3;

    printf("Enter x1 and y1: ");
    scanf("%lf %lf", &x1, &y1);

    printf("Enter x2 and y2: ");
    scanf("%lf %lf", &x2, &y2);

    printf("Enter x3 and y3: ");
    scanf("%lf %lf", &x3, &y3);

    double m1 = (y2 - y1) / (x2 - x1);
    double m2 = (y3 - y2) / (x3 - x2);

    if (m1 == m2) {
        printf("All three points lie on the same straight line.\n");
    } else {
        printf("Points do not lie on the same line.\n");
    }

    return 0;
}