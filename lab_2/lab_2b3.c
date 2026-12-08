// The current year and the year in which the employee joined the organization are 
// entered through the keyboard. If the number of years for which the employee has 
// served the organization is greater than 3 then a bonus of Rs. 2500/- is given to 
// the employee. If the years of service are not greater than 3, then the program 
// should do nothing.

# include <stdio.h>
void main(){

    int year,cyear,ans;

    printf("Enter the current year:");
    scanf("%d",&cyear);

    printf("Enter the joined yera:");
    scanf("%d",&year);

    ans=cyear-year;
    printf("%d\n",ans);

    if(ans>3){
        printf("bonus of 2500/-");
    }
    else{
        printf("inviled");
    }
}