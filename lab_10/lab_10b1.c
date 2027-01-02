// We are given two arrays that represent the arrival and departure times of trains; the task is to find the minimum number of platforms required so that no train waits.
// Input: arr[] = {9:00, 9:40, 9:50, 11:00, 15:00, 18:00}, dep[] = {9:10, 12:00, 11:20, 11:30, 19:00, 20:00}
// Output: 3
// Explanation: There are at-most three trains at a time (time between 9:40 to 12:00)

#include <stdio.h>
void main(){

    int ari[]={900,940,950,1100,1500,1800};
    int dep[]={910,1200,1120,1130,1900,2000};
    int p=1,i;

     for(i=0; i<6; i++){
        if(ari[i+1]<=dep[i]){
         p++;
        }
        else{
         p--;
        }
     }
     printf("Total Platform=%d",p);
}