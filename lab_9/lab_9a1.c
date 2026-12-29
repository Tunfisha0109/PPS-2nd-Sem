// Twenty-five numbers are entered from the keyboard into an array. Write a program to find 
// out how many of them are positive, negative, even and odd.

#include <stdio.h>
void main(){
    int array[25];
    int i;
    int pos=0,neg=0,even=0,odd=0;

    for(i=0; i<25; i++){
        printf("Enter the array element:");
        scanf("%d",array[i]);
    }
    for(i=0; i<25; i++){
       if(array[i]>0){
          pos++;
       }
       if(array[i]<0){
          neg++;
       }
       if(array[i]%2==0){
          even++;
       }
       if(array[i]%2!=0){
          odd++;
       }
    }
    printf("%d\n",pos);
    printf("%d\n",neg);
    printf("%d\n",even);
    printf("%d",odd);
}