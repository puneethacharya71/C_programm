#include<stdio.h>
int main() {
    float storage,bill;
    printf("\n\n Enter the storage used in GB \t:\t");
    scanf("%f",&storage);
    if(storage<=200)
    {
       bill=storage*0.8;
    }
    else if(storage>=200 && storage<=300)
    {
       bill=(200*0.8)+(storage-200)*0.9;
    }
    else
    {
       bill=(200*0.8)+(100*0.9)+(storage-300)*1;
       bill=bill+100;
    }
    if(bill>400)
    {
       bill=bill+bill*0.15;
    }
    printf("\n\n The total bill for the storage used is \t:\t %0.2f",bill);
    return 0;
}