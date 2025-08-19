#include<stdio.h>
typedef struct employee{
    int salary;
    float score;
}emp;

int main(){
    emp e1;
    emp *ptr1=&e1;
    ptr1->salary=56;
    ptr1->score=67;
    printf("The value of salary is %d and score is %f",ptr1->salary,ptr1->score);
    return 0;
}