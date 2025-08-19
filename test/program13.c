#include<stdio.h>
void value(int *,int *);
int main(){
   int i=5,j=8;
   int *p1=&i;
  int *p2=&j;
   printf("Before calling the function i and j are %d %d\n",i,j);
   value(p1,p2);
   printf("After calling the function i and j are %d %d \n",i,j);
   return 0;

}
void value( int *a, int *b){
    *a=67;
    *b=90;
    
}