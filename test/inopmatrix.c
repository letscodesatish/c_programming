#include<stdio.h>
#define row 3
#define col 4
int main(){
       int mat[row][col];
     printf("Enter the matrix (%d X %d) row-wise\n",row,col);
       for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&mat[i][j]);
        }
       }
       for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%4d",mat[i][j]);
        }
        printf("\n");
       }
       return 0;

}