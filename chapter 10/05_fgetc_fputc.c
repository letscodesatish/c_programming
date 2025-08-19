#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("satish.txt","a");
    // 
    fputc('c',ptr);
    return 0;
}