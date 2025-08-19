#include<stdio.h>
int main(){
    int arr[5],even=0,odd=0;
    printf("Enter the element of array");
    for(int i=0;i<5;i++){
        scanf("%d",&arr[i]);
        if(arr[i]%2==0){
            even++;
        }
        else{
            odd++;
        }
    }
    printf("Even num is %d\n",even);
    printf("Odd num is %d\n",odd);
    return 0;
}