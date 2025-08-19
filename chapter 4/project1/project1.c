#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    srand(time(0));
    int random_number = (rand()%100 )+1;
    int no_of_guess=0,guessed;

    //  printf("Random number : %d\n",random_number);
    do{
        printf("Guess the number");
        scanf("%d",&guessed);
        if(guessed>random_number){
            printf("Enter smaller number\n");}
        else if(guessed<random_number){
            printf("Enter higher number\n");
        }
        else{
            printf("congrates!!\n");
        }
        no_of_guess++;
    }while(guessed!= random_number);
    printf("You passed the number in %d guesses",no_of_guess);
    return 0;
}