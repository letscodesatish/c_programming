#include<stdio.h>

int main(){
    int a,b;
    printf("Enter first num");
    scanf("%d",&a);
    printf("Enter second num");
    scanf("%d",&b);
    a>b?printf("First is greater"):printf("Second is greater");
    return 0;
}