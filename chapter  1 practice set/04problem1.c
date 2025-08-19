#include<stdio.h>

int main(){
     float p;
     int r,t;
     printf("Enter the principle amount in float\n");
     scanf("%f",&p);
     printf("Enter the rate\n");
     scanf("%d",&r);
     printf("Enter the time\n");
     scanf("%d",&t);
     printf("The SI of principle %f,rate %d,time %d is %f",p,r,t,(p*r*t)/100);
     return 0;
}