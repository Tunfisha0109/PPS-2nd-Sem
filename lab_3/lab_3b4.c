// Without using == operator check weather both given number is equal or not.

#include <stdio.h>
void main(){

    int n;

    printf("Enter the number:");
    scanf("%d",&n);

    if(n & 1){
       printf("%d is odd number",n);
    }
    else{
        printf("%d is even number",n);
    }
}