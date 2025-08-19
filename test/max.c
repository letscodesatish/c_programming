#include<stdio.h>
int main(){
    int array[5],max,min;
    for(int i=0;i<5;i++){
        scanf("%d",&array[i]);}
        max=array[0];
        min=array[0];
    for(int i=0;i<5;i++){
        if(array[i]>max){
            max=array[i];
        }
        if(array[i]<min){
            min=array[i];
        }
    }
    printf("The max and min are %d %d",max,min);
    return 0;
}