#include<stdio.h>
#define row 3
#define col 4
int main(){
    int array[row][col];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("The element are [%d][%d]",i,j);
            scanf("%d",&array[i][j]);
            
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d",array[i][j]);
        }
        printf("\n");
    }
    return 0;
}