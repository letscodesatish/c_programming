#include<stdio.h>
int main(){
    int array[5],sum=0;
    for(int i=0;i<5;i++){
        printf("Enter the element of array[%d]\n",i);
        scanf("%d",&array[i]);
    
        sum+=array[i];
    }
    printf("The sum is %d",sum);
    return 0;
}