#include<stdio.h>

int main(){
    int i=1,su=0;
     do{
        su=su+i;
        i++;
     }while(i<11);
     printf("The sum of first n natural  is %d",su);
     return 0;
}


