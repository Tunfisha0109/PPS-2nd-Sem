// Print sum of series 1 – 2 + 3 – 4 + 5 – 6 + 7 … n. (Series should be printed also along 
// with sum)

#include <stdio.h>
void main(){

    int n,i,sum=0;
    printf("Enter the number:");
    scanf("%d",&n);

    for(i=1; i<=n; i++){
        if(i%2==0){
           printf("-%d",i);
           sum=sum-i;
        }
        else{
            printf("+%d",i);
            sum=sum+i;
        }
    }
    printf("\nSum=%d",sum);
}