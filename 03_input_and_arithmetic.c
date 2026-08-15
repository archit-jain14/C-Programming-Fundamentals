#include <stdio.h>

int main() {
    float radius, area;
    float pi = 3.1415;

    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    area = pi * radius * radius;
    printf("Area of Circle is: %.2f\n", area);

    float p, r, t, si;
    printf("\nEnter Principal, Rate, Time: ");
    scanf("%f %f %f", &p, &r, &t);

    si = (p * r * t) / 100;
    printf("Simple Interest: %.2f\n", si);

    return 0;
}