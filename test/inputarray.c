#include<stdio.h>
int main(){
    int a;
    printf("Enter tthe number of term in array\n");
    scanf("%d",&a);
    int array[a];
    printf("Enter the element of array\n");
    for(int i=0;i<a;i++){
      scanf("%d",&array[i]);
    }
    for(int i=0;i<a;i++){
      printf("%d",array[i]);
    }
    return 0;
}