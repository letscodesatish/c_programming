#include<stdio.h>
int main(){
    int i=72;
    int k=67;
   // printf("The sddresss of i is %p",&i);
   //printf("the adress of i is %u",&i);//u for unsined int
   int*j =&i;//j is pointer pointing to i 
   printf("The address of i is %p\n ",&i);
   printf("ther address of i is %p\n",j);
   printf("The address of i is %pk",&k);
    return 0;

}