#include <stdio.h>

int main() {
    int cp;
    printf("Enter The Value Of Cost Price: ");
    scanf("%d", &cp);
    int sp;
    printf("Enter The Value Of Selling Price: ");
    scanf("%d", &sp);
    if (sp > cp) {
        printf("Profit of %d", sp - cp);
    } else if (cp > sp) {
        printf("Loss of %d", cp - sp);
    } else {
        printf("No Profit No Loss\n");
    }
    return 0;
}