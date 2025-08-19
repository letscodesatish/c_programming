//progam to find larger of three number
#include<stdio.h>
int main(){
    int a,b,c,large;
    printf("Enter first number");
    scanf("%d",&a);
    printf("Enter second number");
    scanf("%d",&b);
    printf("Enter third number");
    scanf("%d",&c);
    if (a>b && a>c){
        large=a;
    }
    else if (b>a && b>c){
        large=b;
    }
    else if (c>a && c>b){
        large=c;
    }
    printf(" largest number is %d",large);
    return 0;
    
}