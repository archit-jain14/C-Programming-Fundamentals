#include <stdio.h>

int main() {
    int l;
    printf("Enter the length of the rectangle: ");
    scanf("%d", &l);
    int b;
    printf("Enter the breadth of the rectangle: ");
    scanf("%d", &b);
    int area = l * b;
    int perimeter = 2 * (l + b);
    printf("The area of the rectangle is: %d\n", area);
    printf("The perimeter of the rectangle is: %d\n", perimeter);
    
    if (area > perimeter) {
        printf("Area is greater than perimeter\n");
    } else if (perimeter > area) {
        printf("Perimeter is greater than area\n");
    } else {
        printf("Area and perimeter are equal\n");
    }
    return 0;
}