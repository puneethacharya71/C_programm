#include<stdio.h>
#include<math.h>
#define PI 3.142
int main() {
    int degree,i;
    float x,num,den,term,sum=0;

    printf("Enter the degree value \t:\t");
    scanf("%d",&degree);

    x=(degree*PI)/180;
    num=x;
    den=1;
    i=2;
    do
    {
        term=num/den;
        sum=sum+term;
        num=-num*x*x;
        den=den*i*(i+1);
        i=i+2;
    }while(fabs(term)>0.000001);

    printf("sin(%d)\t=\t%0.2f \t using library function.\n\n",degree,sin(x));
    printf("sin(%d)\t=\t%0.2f \t without using library function.\n\n",degree,sum);

    return 0;
}