#include<stdio.h>
int sum(int,int);
int main(){
    int a,b;
    printf("Enter first number");
    scanf("%d",&a);
    printf("Enter second number");
    scanf("%d",&b);
    printf("%d",sum(a,b));
    return 0;
}
int sum(int a,int b){
    int c;
    c=a+b;
    return c;
}