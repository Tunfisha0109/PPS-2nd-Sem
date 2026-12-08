// Write a program to compute x for given y
// y=3x+5 if x<=10
// y=8x+5 if x>10

# include <stdio.h>
void main(){

    int x,y;

    printf("Enter the valu of x:");
    scanf("%d",&x);

    if(x<=10){
        y=(3*x)+5;
        printf("y= %d",y);
    }
    else{
        y=(8*x)+5;
        printf("y= %d",y);
    }
}