#include<stdio.h>
int main() {
    int n, digit, rev=0,temp;
    printf("enter the n value \t:\t");
    scanf("%d",&n);
    temp=n;
    while(n!=0){
        digit=n%10;
        rev=rev*10+digit;
        n=n/10;
    }
    if(temp==rev)
    printf("Palindrome\n\n");
    else
    printf("Not a Palindrome \n\n");  
    }
