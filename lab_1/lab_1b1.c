// Input two numbers into two locations C and D. Write a program to interchange the contents of C and D. (Without using 3rd Variable).

#include <stdio.h>
void main(){

    int C,D;

    printf("Enter the value of C:");
    scanf("%d",&C);

    printf("Enter the value of D:");
    scanf("%d",&D);

    printf("\nbefor interchange:\n");
    printf("%d\n",C);
    printf("%d\n",D);

    C=C+D;
    D=C-D;
    C=C-D;

    printf("\nAfter a interchange:\n");
    
    printf("%d\n",C);
    printf("%d\n",D);

}