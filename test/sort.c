#define row 2
#define col 3
#include<stdio.h>
int main(){
    int array[row][col], temp = 0;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("enter the array at [%d][%d]",i,j);
            scanf("%d",&array[i][j]);
        }
    }
     for(int i=0;i<row-1;i++){
        for(int j=0;j<col-1;j++){
            if(array[i][j]>array[i+1][j+1]){
                temp = array[i][j];
                array[i][j] = array[i+1][j+1];
                array[i+1][j+1]= temp;
            }}

}
 for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",array[i][j]);}
            }
return 0;
}