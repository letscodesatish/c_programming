#include<stdio.h>
int main(){
    int a;
    printf("Enter a marks");
    scanf("%d",&a);
    if (100>a && a>90){
        printf("A");
    }
    else if (90>a && a>80){
        printf("B");
    }
    else if (80>a && a>70){
        printf("C");
    }
    else if (70>a && a>60){
        printf("D");
    }
    else if (60>a && a>50){
        printf("E");
    }
    else {
        printf("F");
    }
    return 0;
}