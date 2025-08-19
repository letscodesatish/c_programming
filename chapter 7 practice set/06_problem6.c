#include<stdio.h>
void count(int [],int );
void count(int arr[],int n){
    int pt=0;
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            pt=pt+1;
        }
    }
    printf(" No of positive int %d",pt);
    
}
 main(){
    int arr[]={1,1,0,6,3,6};
    count(arr,6);
    return 0;
}