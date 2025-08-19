#include<stdio.h>

int main(){
     int n,b;
     printf("Enter the num");
     scanf("%d",&n);
     for (int i=10;i;i--){
        b=n*i;
        printf("%d X %d = %d \n", n,i,b);
     }
     return 0;
}