#include<stdio.h>

int main(){
     int i=1, sum=0;
     while(i<11){
        sum=sum+i;
        i++;
     }
     printf(" The sum of first n natural num %d",sum);
     return 0;
}