#include <stdio.h>

int main(){
    float m1 = 90; //  Marks of Mathematics
    float m2 = 85; //  Marks of Physics
    float m3 = 80; //  Marks of Chemistry
    float m4 = 75; //  Marks of English
    float m5 = 70; //  Marks of Computer 
    float total = m1 + m2 + m3+ m4 + m5;
    float percentage = (total / 500) * 100;
    printf("Percentage is: %f\n", percentage);
  
 
    return 0;
}