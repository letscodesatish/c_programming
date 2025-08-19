#include<stdio.h>
int main(){
    float a,b;
    printf("Emter your amount");
    scanf("%f",&a);
    if(a<=250000){
        printf("No tax");
    }
    else if(a>250000 && a<=500000){
        b=(a-250000*1/20);
        printf(" You need to pay %f",b);
    }
    else if (a>500000 && a<=1000000){
        b=25000+((a-500000)*1/5);
        printf("You need to pay %f",b);
    }
    else{
        b=25000+100000+((a-1000000)*3/10);
        printf("You need to pay %f",b);
    }
    return 0;
}