#include<stdio.h>
int main(){
    int a=45;
    int *j=&a;
    printf("The address of a is %p\n",j);
    printf("The value of a is %d",*j);
    return 0;
}