#define row 2
#define col 3
#include<stdio.h>
int main (){
    int array[row][col],a,b,num;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
    printf("Enter the array at [%d][%d]",i,j); 
    scanf("%d",&array[i][j]);
        }
    }
    printf("enter the index to be change ");
    scanf("%d %d",&a,&b);


    printf("enter the number to add ");
    scanf("%d",&num);
    for(int i=0;i<row;i++){
        for(int  j=0;j<col;j++){
            if(array[i][j]==array[a][b]){
                array[a][b]=array[a][b] +num;
            }
        }
    }
     for(int i=0;i<row;i++){
        for(int  j=0;j<col;j++){
            printf("%d ",array[i][j]);
        }
        printf("\n");
}
return 0;
}
