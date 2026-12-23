// Calculate xY without using power function also do not use multiplication

#include <stdio.h>
void main(){

    int base,power;
    int i,j;
    int temp=1;

    printf("Enter the base and power:");
    scanf("%d %d",&base,&power);

    int ans=base;
    for(i=1; i<power; i++){
        temp=ans;
        ans=0;
       for(j=1; j<=base; j++){
         ans=ans+temp;
       }
    }
    printf("Answer=%d",ans);
}