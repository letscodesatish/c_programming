#include<stdio.h>
struct  employee{
    int code;
    float salary;
    char name[15];
} ;
int main(){
    struct employee facebook[100];
    facebook[0].code=100;
    facebook[1].code=77;
    struct employee satish ={12,23000,"satish"};
    printf("%d %.2f %s",satish.code,satish.salary,satish.name);
    return 0;
}