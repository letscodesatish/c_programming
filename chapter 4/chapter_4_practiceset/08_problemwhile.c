#include<stdio.h>

int main(){
     int product=1,n,i=1;
     printf("Enter the num");
     scanf("%d",&n);
     while ( i<=n)
     {
        product *=i;
        i++;
     }
     printf("the factorial  %d is %d", n,product);
     
     return 0;
}