// Given three points (x1, y1), (x2, y2) and (x3, y3), write a program to check if all 
// the three points fall on one straight line.

#include <stdio.h>
void main(){

    int x1,x2,x3,y1,y2,y3,p,q;

    printf("Enter the value x1:");
    scanf("%d",&x1);
    
    printf("Enter the value x2:");
    scanf("%d",&x2);
    
    printf("Enter the value x3:");
    scanf("%d",&x3);
 
    printf("Enter the value y1:");
    scanf("%d",&y1);
    
    printf("Enter the value y2:");
    scanf("%d",&y2);
    
    printf("Enter the value y3:");
    scanf("%d",&y3);
  
    p=((y2-y1)*(x3-x1));
    q=((y3-y1)*(x2-x1));
    
    if(p=q){
        printf("Straight line");
    }
    else{
        printf("Not straight line");
    }
}