#include <stdio.h>
int main() {
    int length,width,a,b,gcd,rem;

    printf("ENter the LENGTH of the flooor \t:\t");
    scanf("%d",&length);
    printf("ENter the WIDTH of the flooor \t:\t");
    scanf("%d",&width);

    a=length;
    b=width;

    while(b!=0)
    {
        rem=a%b;
        a=b;
        b=rem;
        gcd=a;
    }

    printf("Largest posible square tile that can be used to tile the floor is \t:\t %d\n", gcd);
    return 0;
}