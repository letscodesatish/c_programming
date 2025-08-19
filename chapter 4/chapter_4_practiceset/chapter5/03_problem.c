#include<stdio.h>
float force(float);
float force(float a){
    float f;
    f=a*9.8;
    return f;
}
int main(){
    int a;
    printf("Enter the mass of the body");
    scanf("%d",&a);
    printf("The force on the body %.2f",force(a));
    return 0;
}