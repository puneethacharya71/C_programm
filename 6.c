#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main() {
    float a,b,c,d,rp,ip,x1,x2;
    printf("\n\nEnter the first coefficient of the quadratic equation \t:\t");
    scanf("%f",&a);
    printf("\n\nEnter the second coefficient of the quadratic equation \t:\t");
    scanf("%f",&b);
    printf("\n\nEnter the third coefficient of the quadratic equation \t:\t");
    scanf("%f",&c);
    if(a==0)
      {
        printf("\n\nThe equation ic not a quadratic equation \n\n");
        exit(0);
      }
    d=b*b-4*a*c;
    if(d>0)
       {
          printf("Roots are real and distict \n\n");
          x1=(-b+sqrt(d))/(2*a);
          x2=(-b-sqrt(d))/(2*a);
          printf("the roots in the quadratic equation are \t:\t %0.2f ",x1);
          printf("\n\n\t\t\t\t\t\t\t\t %0.2f ",x2);
    }
    else if(d==0)
       {
          printf("the roots are real and equal \n\n");
          x1=x2=-b/(2*a);
          printf("The root of a quadratic equation is \t:\t %0.2f ",x1);
        }
    else
         {
             printf("The roots are imaginary \n\n");
             rp=-b/(2*a);
             ip=(sqrt(fabs(d)))/(2*a);
             printf("the roots of the quadratic equation are \t:");
             printf("root1 = %0.2f + %0.2f i \n\n",rp,ip);
             printf("root2 = %0.2f - %0.2f i \n\n",rp,ip);
         }
    return 0;
    }