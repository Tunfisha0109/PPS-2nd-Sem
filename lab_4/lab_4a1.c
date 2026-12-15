// In boxing the weight, class of boxer is decided as per the following table. Write a 
// program that receives the weight as input and prints the boxer's weight class.
// Boxer class Weight | in pound
// Flyweight | <115
// Bantamweight | 115-121
// Featheweight | 122-153
// Middleweight | 154-189
// Heavyweight | >=190

#include <stdio.h>
void main(){

    int w;

    printf("Enter the weight of box:");
    scanf("%d",&w);

    if(w<115){
        printf("Box is Flyweight");
    }
    else if(w>115 && w<=121){
        printf("Box is Bantamweight");
    }
    else if(w>=122 && w<=153){
        printf("Box is Featheweight");
    }
    else if(w>=154 && w<=189){
        printf("Box is Middleweight");
    }
    else if(w>=190){
        printf("Box is Heayweight");
    }
    else{
        printf("Invelied");
    }
}