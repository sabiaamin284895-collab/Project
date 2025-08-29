#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    int random,guess;
    int no_of_guess=0;
    srand(time(NULL));
    printf("Welcome to the game of Guessing Numbers!\n");
    random = rand() % 100 + 1;
    do{
        printf("Enter a number between 0-100 : ");
        scanf("%d",&guess);
        if(guess < 0 ||guess > 100){
            printf("invalid input!please enter a number between 1-100.\n");
        }
        no_of_guess++;
        if(guess<random){
            printf("guess a larger number.\n");
        }
        else if(guess>random){
            printf("guess a smaller number.\n");
        }
        else{
            printf("congratulations !!u have successfully guessed the number in %d attempts",no_of_guess);
        }
    }
    while(guess!=random);
    printf("\n bye ,thanks for playing ");
}
