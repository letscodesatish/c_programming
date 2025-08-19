#include<stdio.h>
int main(){
    FILE *ptr;
    int num1,num2,num3;
    ptr=fopen("satish.txt","r");
    fscanf(ptr,"%d %d %d", &num1,&num2,&num3);
    printf("the value are %d %d %d \n", num1, num2, num3);
    fclose(ptr);
    return 0;
}