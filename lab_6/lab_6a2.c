// Print numbers between two given numbers, which is divisible by 2 and not divisible by 5.

#include <stdio.h>
void main(){
    int n1,n2;

    printf("Enter the two number:");
    scanf("%d %d",&n1,&n2);

    int i=n1;
    while (i<=n2){
        if((i%2==0) && (i%5!=0)){
            printf("%d\n",i);
        }
        i++;
    } 
}