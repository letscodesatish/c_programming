#include<stdio.h>
int main(){
    int a,b;
    printf("Enter first number");
    scanf("%d",&a);
    printf("Enter second number");
    scanf("%d",&b);
    if(a>b){
        printf("larger no.=%d and smaller no.=%d",a,b);
    }
    else{
        printf("larger no.=%d and smaller no. =%d",b,a);
    }
}