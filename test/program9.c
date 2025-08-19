#include<stdio.h>
int main(){
    int is_leap_year;
    printf("Enter the year");
    scanf("%d",&is_leap_year);
    if((is_leap_year % 4==0 && is_leap_year%100 !=0) ||(is_leap_year %400==0)){
        printf("The given year is leap year");
    }
    else{
        printf("The given year is not leap year");
    }
    return 0;
}