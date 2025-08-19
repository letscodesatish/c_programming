#define row1 2
#define col1 3
#define row2 row1
#define col2 col1
#include<stdio.h>
int main(){
    int array1[row1][col1],array2[row2][col2],array3[row1][col1];
    printf("Enter first matrix");
    for(int i=0;i<row1;i++){
        for(int j=0;j<col1;j++){
            scanf("%d",&array1[i][j]);
        }
    }
    printf("Enter second matrix");
    for(int i=0;i<row1;i++){
        for(int j=0;j<col1;j++){
            scanf("%d",&array2[i][j]);
        }
    }
    for(int i=0;i<row1;i++){
        for(int j=0;j<col1;j++){
            array3[i][j]=array1[i][j]+array2[i][j];
        }
    }
    printf("The resultant matrix");
    for(int i=0;i<row1;i++){
        for(int j=0;j<col1;j++){
            printf("%d",array3[i][j]);
        }
        printf("\n");
    }
    return 0;
}