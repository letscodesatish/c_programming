#include<stdio.h>
#define row1 3
#define col1 4
#define row2 col1
#define col2 2
int main(){
    int mat1[row1][col1],mat2[row2][col2],mat3[row1][col2];
    printf("Enter matrix mat1 (%d x %d) row-wise",row1,col1);
    for(int i=0;i<row1;i++){
        for(int j=0;j<col1;j++){
            scanf("%d",&mat1[i][j]);
        }
    }
    for(int i=0;i<row2;i++){
        for(int j=0;j<col2;j++){
            scanf("%d",&mat2[i][j]);
        }
    }
    for(int i=0;i<row1;i++){
        for(int j=0;j<col2;j++ ){
            mat3[i][j]=0;
            for(int k=0;k<col1;k++){
                mat3[i][j]+=mat1[i][k] * mat2[k][j];
            }

        }
    }
    printf("The resultant matrix is :\n");
    for(int i=0;i<row1;i++){
        for(int j=0;j<col2;j++){
            printf("%4d",mat3[i][j]);
        }
        printf("\n");
    }
    return 0;
}