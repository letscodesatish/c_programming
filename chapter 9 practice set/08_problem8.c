#include<stdio.h>
#include<string.h>


struct bankacc{
    int accNo ;
    char name[34];
    char ifsc[15];
    float balance;

};
int main(){
    struct bankacc bc;
    bc.accNo=300465832;
    strcpy(bc.name,"satish kumar sharma");
    strcpy(bc.ifsc,"1324353324");
    bc.balance=566666;
    printf("account no. %d\ncustomer name %s\nifsc no. %d\nbalance %.2f\n",bc.accNo,bc.name,bc.ifsc,bc.balance);
    return 0;
}