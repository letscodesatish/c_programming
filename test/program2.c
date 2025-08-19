//Program to print larger and smaller of two number
#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the first num");
    scanf("%d",&a);
    printf("Enter the second num");
    scanf("%d",&b);
    if(a>b){
        printf("larger no.= %d and smaller no.= %d\n",a,b);
    }
    else{
        printf("larger no. =%d and smaller no.= %d\n",b,a);
    }
    return 0;
}