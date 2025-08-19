#define row 2
#define col 3
#include<stdio.h>
int main(){
    int array[row][col],a,search=0
    ;
    printf("Enter a number");
    scanf("%d",&a);
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("Enter the array at [%d,%d]",i,j);
            scanf("%d",&array[i][j]);
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(array[i][j]==a){
                printf("The number at [%d,%d]\n",i,j);
        
            }
        else{
            search = search + 1;
          }
        }
    }
    
    if(search > 11){
        printf("The number not found\n");
    }
    return 0;
}
