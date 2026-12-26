// Write a C program where the computer randomly selects a number between 1 and 100. The user 
// is then prompted to guess the number. After each guess, the program should give feedback:
// If the guessed number is lower than the target, print "Too low! Try again."
// If the guessed number is higher than the target, print "Too high! Try again."
// If the guessed number is correct, print "Congratulations! You guessed the correct number.

#include <stdio.h>
#include <stdlib.h>

void main(){

    int n1,n2;

    printf("Enter the number btween 1 to 100:");
    scanf("%d",&n1);
  
    n2=(rand()%100);

   while(1){
    if(n1<n2){
        printf("Too Low! Try again\n");
    }
    else if(n1>n2){
        printf("Too high! Try again\n");
    }
    else if(n1==n2){
        printf("Congratulations! you guessed the correct number\n");
        break;
    }
    scanf("%d",&n1);
   }
}