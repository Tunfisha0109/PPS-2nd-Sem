// The body mass index is defined as ratio of the weight of a person to the square of the 
// height. Write a program that receives weight and height, calculate the BMI, and reports 
// the BMI category as per the following table:
// BMI category | BMI
// Starvation | <15
// Anorexic | 15.1 – 17.5
// Underweight | 17.6 – 18.5
// Ideal | 18.6 – 24.9
// Overweight | 25 – 25.9
// Obese | 30 – 30.9
// Morbidly obese | >=40

#include <stdio.h>
void main(){

    float h,w;
    float BMI;

    printf("Enter the height in cm:");
    scanf("%f",&h);
    printf("Enter the weight:");
    scanf("%f",&w);
     h=h/100;
    BMI=(w/(h*h));
    printf("%f\n",BMI);

    if(BMI<15){
        printf("Starvation");
    }
    else if(BMI>=15.1 && BMI<=17.5){
        printf("Anorexic");
    }
    else if(BMI>=17.6 && BMI<=18.5){
        printf("Underweight");
    }
    else if(BMI>=18.6 && BMI<=24.9){
        printf("Ideal");
    }
    else if(BMI>=25 && BMI<=25.9){
        printf("Overweight");
    }
    else if(BMI>=30 && BMI<=30.9){
        printf("Obese");
    }
    else{
        printf("Morbidly obese");
    }
}