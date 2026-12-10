// Write a program to determine whether the character entered is a capital letter, 
// a small case letter, a digit or a special symbol. The following table shows the 
// range of ASCII values for various characters.
// Characters ASCII Values
// A – Z 65 – 90
// a – z 97 – 122
// 0 – 9 48 – 57
// Special symbols 0 - 47, 58 - 64, 91 - 96, 123 – 127

#include <stdio.h>
void main(){

    int n;

    printf("Enter the number:");
    scanf("%d",&n);

    if(n>=65 && n<=90){
        printf("Letter are uppercase");
    }
    else if(n>=97 && n<=122){
        printf("Letter are lowecase");
    }
    else if(n>=48 && n<=57){
        printf("digit to 0-9");
    }
    else{
        printf("Special symbols");
    }
}