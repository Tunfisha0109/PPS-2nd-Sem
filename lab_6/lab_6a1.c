// Print odd numbers between 1 to 10 then modify 1 to N using while loop.

#include <stdio.h>
void main(){

    int n=1;

    while(n<=10){
     if(n%2!=0){
        printf("%d\n",n);
    }
      n++;
    }
    

     int i=1,N;

      printf("Enter the number:");
      scanf("%d",&N);

      while (i<=N){
         if(i%2!=0){
          printf("%d\n",i);
         }
           i++;
    }

}

    