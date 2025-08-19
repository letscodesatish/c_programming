#include<stdio.h>
void reference(int*);
void reference(int* a){
}
int main(){
    int t = 46;
    reference(&t);
    return 0;

}