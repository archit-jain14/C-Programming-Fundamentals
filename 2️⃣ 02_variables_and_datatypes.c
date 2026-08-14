#include <stdio.h>

int main() {
    int age = 20;
    float pi = 3.14159;
    char grade = 'A';

    printf("Age: %d\n", age);
    printf("Pi: %.2f\n", pi);
    printf("Grade: %c\n", grade);

    age = age + 1;
    printf("Updated Age: %d\n", age);

    return 0;
}