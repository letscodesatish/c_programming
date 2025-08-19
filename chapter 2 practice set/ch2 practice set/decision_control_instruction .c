#include<stdio.h>

int main(){
   float a;
   printf("Enter a num");
   scanf("%f",&a);
   if(a>0){
    printf("Num is greater than 0");
   } else if (a<0){
    printf("Num is less than 0");
   } else {
    printf("Num is equal to 0");
   }
   return 0;
   }

