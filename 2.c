#include <stdio.h>
#include <math.h>
int main() {
    int x1,x2,y1,y2,distance;
    printf("\n\nEnter the coordinates of the first point (x1,y1) \t:\t");
    scanf("%d%d",&x1,&y1);
    printf("\n\nEnter the coordinates of the second point (x2,y2) \t:\t");
    scanf("%d%d",&x2,&y2);
    distance=sqrt(pow(x1-x2,2)+pow(y1-y2,2));
    printf("\n\nThe shortest distance between two coordinates is :%d",distance);
    printf("\n\n\n\n\n\n");

    return 0;
}