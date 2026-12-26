// Write a function that creates the following pattern, given the height and width.
// ex:
// ***********
// ***********
// ***********

#include <stdio.h>
void main(){

    int height,width;
    int i,j;

    printf("Enter the height and width:");
    scanf("%d %d",&height,&width);

    for(i=1; i<=height; i++){
        for(j=1; j<=width; j++){
            printf("*");
        }
        printf("\n");
    }
}