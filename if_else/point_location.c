#include <stdio.h>

int main() {
    int x, y;
    printf("Enter the coordinates of the point (x, y): ");
    scanf("%d %d", &x, &y);
    if (y == 0) {
        printf("The point lies on the x-axis.\n");
    } else if (x == 0) {
        printf("The point lies on the y-axis.\n");
    } else if (x > 0 && y > 0) {
        printf("The point lies in the first quadrant.\n");
    } else if (x < 0 && y > 0) {
        printf("The point lies in the second quadrant.\n");
    } else if (x < 0 && y < 0) {
        printf("The point lies in the third quadrant.\n");
    } else if (x > 0 && y < 0) {
        printf("The point lies in the fourth quadrant.\n");
    } else {
        printf("The point is at the origin.\n");
    }

    return 0;
}