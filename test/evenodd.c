#include<stdio.h>
int main(){
    int a;
    printf("Enter a number");
    scanf("%d",&a);
    if(a%2==0){
        printf("The entered num is even");
    }
    else{
        printf("The entered num is odd");
    }
    return 0;
}