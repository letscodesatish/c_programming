#include<stdio.h>
int main(){
    // int a=5;
    // int *ptr=&a;
    // printf("The address of a is %u\n",&a);
    // printf("The address of a is %u\n",ptr);
    // ptr++;
    // printf("The value of ptr is %u\n",ptr);
    char a='A',b='B',ptr;
    char* ptr1=&a;
    char*ptr2=&b;
    if(ptr1==ptr2){
    printf("The value of ptr are equal");}
    else if (ptr1>ptr2){
        printf("ptr1 is greater ");
    }
    else{
        printf("ptr2 is greater");
    }
    return 0;
}