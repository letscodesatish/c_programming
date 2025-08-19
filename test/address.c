#define row1 2
#define col1 3
#define row2 col1
#define col2 4

#include<stdio.h>
int main(){
    int array1[row1][col1],array2[row2][col2],array3[row1][col2];
    printf("Enter the first matrix");
    for(int i=0;i<row1;i++ ){
        for(int j=0;j<col1;j++){
            scanf("%d",&array1[i][j]);
        }

    }
    printf("Enter the second matrix");
    for(int j=0;j<row2;j++){
        for(int i=0;i<col2;i++){
            scanf("%d",&array2[j][i]);
        }
    }
    for(int i=0;i<row1;i++){
        for(int j=0;j<col2;j++){
                array3[i][j]=0;
            for(int k=0;k<col1;k++){
                array3[i][j]+=array1[i][k]*array2[k][j];
            }
        }
    }
    for(int i=0;i<row1;i++){
        for(int j=0;j<col2;j++){
            printf("%d",array3[i][j]);
        }
        printf("\n");
    }
    return 0;
}