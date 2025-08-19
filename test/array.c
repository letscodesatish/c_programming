#include<stdio.h>
int main(){
    int arr[5];
    printf("Enter the element of array");
    for(int i=0;i<5;i++){
       scanf("%d",&arr[i]);
    }
    for(int i=0;i<5;i++){
        printf("%d\n",arr[i]);
    }
    return 0;

}