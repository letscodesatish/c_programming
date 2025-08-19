#include<stdio.h>
int main(){
    int array[8],max,min;
    for(int i=0;i<8;i++){
        printf("Enter the element of array [%d]",i);
        scanf("%d",&array[i]);
        max=array[0];
        min=array[0];
        if(array[i]>max ){
            max=array[i];}
         else if (array[i]<min ){
            min=array[i];
            }
        }

    
    printf("The max and min are %d %d",max,min);
    return 0;
}