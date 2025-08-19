#include<stdio.h>
int change_ten_times(int);
int change_ten_times(int a){
    a=a*10;
    return a;
}
int main(){
    int x=4;
    printf("The value of x is %d\n",x);
    change_ten_times(x);
    printf("The value of x is %d\n",x);
    return 0;
}