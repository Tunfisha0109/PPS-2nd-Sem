// Find factors of the given number without using % operator.

#include <stdio.h>
#include <math.h>
void main(){

    int i,num;

    printf("Enter the number number:");
    scanf("%d",&num);

    for(i=1; i<=num; i++){
        if(remainder(num,i)==0){
            printf("%d\n",i);
        }
    }
}