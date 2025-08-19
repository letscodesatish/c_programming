#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("Satish.txt","w");
    int num=342;
    fprintf(ptr,"%d",num);
    fclose(ptr);
    return 0;
}