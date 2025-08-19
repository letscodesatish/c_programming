#include<stdio.h>
#include<stdlib.h>
int main(){
    float n;
    float* ptr;
    scanf("%d",&n);
    ptr=(float*) malloc(n*sizeof(float));
    ptr[0]=3;
    ptr[1]=4;
    ptr[2]=5;
    ptr[3]=7;
    ptr[4]=9;
    printf("%.2f\n",ptr[0]);
    printf("%.2f\n",ptr[1]);
    printf("%.2f\n",ptr[2]);
    printf("%.2f\n",ptr[3]);
    printf("%.2f\n",ptr[4]);
    return 0;
}