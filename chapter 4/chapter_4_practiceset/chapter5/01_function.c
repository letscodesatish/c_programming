#include<stdio.h>

//function prototype
int sum(int,int);
//function definition
int sum(int x,int y){
printf("The sum of two num is %d",x+y);
return 0;
}
int main(){
     int a=89;
     int b=6;
     sum(a,b);
     return 0;
}
