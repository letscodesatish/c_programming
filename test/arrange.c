#include<stdio.h>
int main(){
    int array[5],temp;
    for(int i=0;i<5;i++){
        scanf("%d",&array[i]);
    }
    for(int j=0;j<5-1;j++){
    for(int i=0;i<5-1;i++){
        if(array[i]>array[i+1]){
            temp=array[i];
            array[i]=array[i+1];
            array[i+1]=temp;
        }
    }}
    for(int i=0;i<5;i++){
        printf("%d\t",array[i]);
    }
    return 0;


}