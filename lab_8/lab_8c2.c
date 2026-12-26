//     1
//    121
//   12321
//  1234321
// 123454321

#include <stdio.h>
void main(){

    int i,j,k;

    for(i=1; i<=5; i++){
      for(k=1; k<=5-i; k++){
        printf(" ");
      }  
        for(j=1; j<=i; j++){
          printf("%d",j);
        }
        for(k=i-1; k>=1; k--){
            printf("%d",k);
        }
        printf("\n");
    }
}