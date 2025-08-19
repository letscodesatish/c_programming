#include<stdio.h>
#include<string.h>

typedef struct employee{
    int code;
    float salary;
    char name[14];
}emp;

int main(){
    emp e1;
    emp*ptr=&e1;
    e1.code=44;
    e1.salary=436533;
    strcpy(e1.name,"satish");
    printf("%d %.2f %s", ptr->code,ptr->salary,ptr->name);
    return 0;
}