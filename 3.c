#include <stdio.h>
int main() {
    char lcase , ucase;
    printf("\n\n\nEnter the character in uppercase \t:\t");
    scanf("%c",&ucase);
    lcase = ucase+32;
    printf("%c \t is the character in lowercase \n\n\n",lcase);
return 0;
}