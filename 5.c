#include <stdio.h>
int main() {
    float jump1,jump2,jump3;
    printf("\n\n\n\n\n Enter the first jump distance \t:\t");
    scanf("%f",&jump1);
    printf("\n\n Enter the second jump distance \t:\t");
    scanf("%f",&jump2);
    printf("\n\n Enter the third jump distance \t:\t");
    scanf("%f",&jump3);
    if (jump1>jump2)
       {
        if (jump1>jump2)
            printf("\n\n The longest jump distance is \t:\t %f",jump1);
        else
            printf("\n\n The longest jump distance is \t:\t %f",jump3);
       }
    else
        {
            if(jump2>jump3)
                 printf("\n\nThe longest jump distance is \t:\t %f ", jump2);
            else
                printf("\n\n The longest jump distance is \t:\t %f",jump3);
        }
        return 0;
    }