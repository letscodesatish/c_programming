#include<stdio.h.>
float temp(float);
float temp(float a){
    printf("The temperature in fehrenheit is %.2f",((9.0/5.0)*a)+32);
    return ((9.0/5.0)*a)+32 ;
}
int main(){
    float a;
    printf("Enter the temperature in degree celcius");
    scanf("%f",&a);
    temp(a);
return 0;
}