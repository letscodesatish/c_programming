#include<stdio.h>
#define row 3
#define col  4
int main(){
      int mat1[row][col],mat2[row][col],mat3[row][col];
      printf("Enter the mat1 (%d x %d) row-wise",row,col);
      for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&mat1[i][j]);
        }
      }
      printf("Enter the mat2 (%d X %d) row-wise ",row,col);
      for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&mat2[i][j]);
        }
      }
      for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
           mat3[i][j]=mat1[i][j]+mat2[i][j];
        }
      }
      printf("The resultant matrix is:\n");
      for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%4d",mat3[i][j]);
        }
            printf("\n");
      }
}