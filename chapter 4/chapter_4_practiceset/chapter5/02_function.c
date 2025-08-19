#include<stdio.h>
float temp(float);
float temp(float a){
    return ((9/5)*a)+32;
}
int main(){
    float a;
    printf("Enter the temp in degree celcius");
    scanf("%f",&a);
    printf("The temperature in fereheit is %f",temp(a));
    return 0;
}