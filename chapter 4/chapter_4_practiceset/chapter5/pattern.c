/*#include<stdio.h>
int main(){
    int a;
    printf("Enter the no. of row");
    scanf("%d",&a);
    for(int i=1;i<=a;i++){
        for(int j=1; j<=i;j++){
            printf("%d ",j);
        }
        printf("\n");
    }s
    return 0;
}*/
#include<stdio.h>
int main(){
    int a;
    printf("Enter the no. of row");
    scanf("%d",&a);
    for(int i=1;i<=a;i++){
        for(int j=1;j<=i;j++){
            printf("* ");
        }
        printf("\n");
    }
}