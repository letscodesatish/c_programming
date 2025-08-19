#include<stdio.h>
int main(){
    int array[5],array1[5];
    printf("Enter the array");
    for(int i=0;i<5;i++){
    scanf("%d",&array[i]);
    }
    for( int i=0; i < 5; i++)
    {
        printf("%d ",array[i]);
    }
    for(int j=0;j<5;j++){
    array1[j] = array[j];
    }

    for(int j=0;j<5;j++){
     printf("%d ",array1[j]);
    }

    return 0;
}