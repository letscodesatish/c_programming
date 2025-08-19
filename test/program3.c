//program to print whether the num is even or odd
#include<stdio.h>
int main(){
    int a;
    printf("Enter a number");
    scanf("%d",&a);
    if(a%2==0){
        printf("The num %d is even\n",a);
    }
    else{
        printf("The num %d is odd\n",a);
    }
    return 0;
}