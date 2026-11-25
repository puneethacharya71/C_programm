#include <stdio.h>
int main() {
    float c,f;
    printf("\n\nEnter the temperature in celsius \t:\t");
    scanf("%f",&c);
    f=(9.0/5.0)*c+32;
    printf("the temperature in fahrenheit is \t:\t%f",f);
    return 0;
}
