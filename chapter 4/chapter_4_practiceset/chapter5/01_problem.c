#include<stdio.h>
float  avg(int,int,int);
float  avg(int a,int b,int c){
    float f;
    f=(a+b+c)/3.0;
    printf("The average %f",f);
    return f;
}
int main(){
    int a,b,c;
    printf("Enter the  first number\n");
    scanf("%d",&a);
    printf("Enter the  first number\n");
    scanf("%d",&b);
    printf("Enter the  first number\n");
    scanf("%d",&c);
    avg(a,b,c);
    return 0;
}