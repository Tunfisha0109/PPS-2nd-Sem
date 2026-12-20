// Write a C program to check whether an alphabet is vowel or consonant using switch case.

#include <stdio.h>
void main(){

    char s;

    printf("Enter the alphabet:");
    scanf("%c",&s);

    switch (s){
    case 'A':
    case 'a':
    case 'E':
    case 'e':
    case 'I':
    case 'i':
    case 'O':
    case 'o':
    case 'U':
    case 'u':
       printf("is vowel");        
        break;
    default:
       printf("is consonant");
        break;
    }
}