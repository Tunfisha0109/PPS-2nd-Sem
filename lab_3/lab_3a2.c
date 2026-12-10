// Write a program called parking charge that, given the type of vehicle 
// ('c' for car, 'b' for bus, 't' for truck) and the hours a vehicle spent in the parking 
// lot, returns the parking charge based on the rates shown below a. car $2 per hour b. 
// bus $3 per hour c. truck $4 per hour.

#include <stdio.h>
void main(){

    float h,p;
    char v;

    printf("Enter the vehicle first letter:");
    scanf("%c",&v);

    printf("Enter the hour:");
    scanf("%f",&h);

    if(v=='c'){
       p=2*h;
       printf("Parking price for car = %f",p);
    }
    else if (v=='b') {
        p=3*h;
        printf("Parkin price for bus= %f",p);
    }
    else if (v=='t'){
        p=4*h;
        printf("Parking price for truck= %f",p);
    }
    else{
        printf("Vehicle is invelid");
    }
      
}