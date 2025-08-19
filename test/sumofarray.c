#include<stdio.h>
int main(){
    int arr[5],sum=0;
    printf("Enter the element");
    for(int i=0;i<5;i++){
        scanf("%d",&arr[i]);
    
        sum+=arr[i];
    }
    printf("The sum of array is %d",sum);
return 0;

}