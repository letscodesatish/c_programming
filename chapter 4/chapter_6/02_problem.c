#include<stdio.h>
int returning_5(int* ptr){
    printf("The addresss of i in fun is %d\n",ptr);
    printf("The value of i in fun is %d\n",*ptr);
    return 5;
}
int main(){
    int i=2;
    int *ptr=&i; // * is dereference operator dereferencing the  pointer
    printf("The address of i is %d\n",&i);
    returning_5(ptr);
    return 0;
}