#include<stdio.h>
int main(){
    int array[10],even=0,odd=0;
    for(int i=0;i<10;i++){
        printf("Enter the element of array[%d]",i);
        scanf("%d",&array[i]);
        if(array[i]%2==0){
           even++;
        }
        else{
            odd++;
        }
    }
    printf("Num of even number is %d\n",even);
    printf("num of odd number is %d\n",odd);
    return 0;
}