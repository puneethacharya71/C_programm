#include <stdio.h>
int main() {
    float height , weight ,bmi;
    printf("\n\n\n\n\n Enter the height in metre \t:\t");
    scanf("%f",&height);
    printf("\n\n Enter the weight in metre \t:\t");
    scanf("%f",&weight);
    bmi=(weight/(height*height));
    printf("the bmi of a student is \t:\t %0.2f ",bmi);
    return 0;
}