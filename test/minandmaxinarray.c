#include<stdio.h>
int main(){
    int arr[5],max,min;
    printf("Enter the element of array");
    for(int i=0;i<5;i++){
        scanf("%d",&arr[i]);
        max=arr[0];
        min=arr[0];

         if(max<arr[i]  ){
            max=arr[i];}
        if(min>arr[i]){
            min=arr[i];
        }


    }
    printf("max  and min are %d %d ",max,min);
    return 0;
}