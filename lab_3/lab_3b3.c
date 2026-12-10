// Without using == operator check weather both given number is equal or not.

#include <stdio.h>
void main(){

    int n1,n2;
    
    printf("Enter the first number:");
    scanf("%d",&n1);
    printf("Enter the secound number:");
    scanf("%d",&n2);

    if(n1-n2==0 ){
        printf("Both number is equal");
    }    
    else{
        printf("Both number is not equal");
    }
}