/*#include<stdio.h>
void noargumentnoreturn(){
    printf("This is the argument with no argument and no return value.\n");
}
int main(){
    noargumentnoreturn();
    return 0;
}*/
/*#include<stdio.h>
int noargumentnoreturn(){
    printf("This is a function with no arguments but with a return value.\n");
    return 42;
}
int main(){
    noargumentnoreturn();
    return 0;
}*/
#include<stdio.h>
void withargnoreturn(int num){
    printf("This is the function with an argument (%d) but no return value.\n",num);
}
int main(){
    int n=4;
    withargnoreturn(n);
    return 0;
}
