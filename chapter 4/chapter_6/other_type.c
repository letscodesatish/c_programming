#include<stdio.h>
int main(){
    int i=74;
    int*j=&i;
    char a='A';
    char*d=&a;
    float b=4.999;
    float*k=&b;
    printf("The adress of i  is  %p\n",&i);
    printf("The address of i is %p\n",j);
    printf("The address of a is %p\n",&a);
    printf("The address of a is %p\n",d);
    printf("The address of b is %p\n",&b);
    printf("The address of b is %p",k);
    return 0;

}