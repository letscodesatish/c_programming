#include<stdio.h>

int main(){
    int n;
    printf("Enter the year");
    scanf("%d",&n);
    if((n%4==0 && n%100 !=0) || n%400==0){
        printf("The enter year is leap year ");
    }
    else{
        printf("The enter year is not leap year");
    }
    return 0;

}