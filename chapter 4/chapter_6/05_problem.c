#include<stdio.h>
int* sum(int,int);
int* sum (int a,int b){
    int s=a+b;
    int* ptr=&s;
    printf("The sum of two num is %d\n",*ptr);
    return ptr;
}
float *average(float,float);
float* average(float a, float b){
    float avg=(a+b)/2.0;
    float* ptr=&avg;
    printf("The average of two num is %f\n",*ptr);
    return ptr;
}
int main(){
    int x,y;
    printf("Enter the first num");
    scanf("%d",&x);
    printf("Enter the second num");
    scanf("%d",&y);
    int*ptr1;
    float*ptr2;
    ptr1=sum(x,y);
    ptr2=average(x,y);
    printf("The address of sum is %u and of average is %u",ptr1,ptr2);
    return 0;
}