#include<stdio.h>
void pattern(int);
void pattern(int a){
            char d='*';
    for(int i=0;i<a;i++){
        for(int j=0;j<2*i+1;j++){
            printf("%c",d);
        }
        printf("\n");
    }
}
int main(){
    int n;
    printf("Enter num of row");
    scanf("%d",&n);
    pattern(n);
    return 0;
}