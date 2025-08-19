#include<stdio.h>
int main(){
    float a,b,c,d,per;
    printf("Enter marks of 4 subject");
    scanf("%f%f%f%f",&a,&b,&c,&d);

    per=(a+b+c+d)/4;
    if(per>=85){
        printf("Grade A");
    }
    else if(per<85 && per>=75){
        printf("Grade B");
    }
    else if(per<70 && per>=55){
        printf("Grade C");
    }
    else if (per<55 && per>=40){
        printf("Grade D");
    }
    else{
        printf("Grade E");
    }
    return 0;

}