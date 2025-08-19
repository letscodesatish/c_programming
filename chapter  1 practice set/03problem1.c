#include<stdio.h>

int main(){
     float c,f;
     printf("Enter the temp. in celcius in float\n");
     scanf("%f",&c);
     printf("The temp. of %f celcius in fehrenheit is %f",c,(9.0/5.0)*c+32);
     return 0;
}