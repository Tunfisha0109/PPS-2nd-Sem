// Find prime numbers between 1 to N.

#include <stdio.h>
void main(){

   int i,j,n;
   int c=0;
   printf("Enter the number:");
   scanf("%d",&n);
   
   for(i=1; i<=n; i++){
        c=0;
     for(j=2; j<i; j++){
        if(i%j==0){
            c++;
        }
     }
        if(c==0){
          printf("%d\n",i);
        }
  }
}