#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    srand((unsigned int)time(NULL));  // Start with a different seed each run

    int randomNumber = rand() % 100 + 1;   // Generates a number from 1 to 100
    int no_of_guesses = 0;
    int guessed;
    
    do{
    // printf("Random number: %d\n", number);
    printf("Guess the number : ");
    scanf("%d", &guessed);
    if(guessed>randomNumber)
    {
        printf("Lower number please!\n");
    }
    else if(guessed<randomNumber){
        printf("Higher number please!\n");
    }
    else{
        printf("Congrats!!\n");
    }

    no_of_guesses++;

    }while(guessed!=randomNumber);

    printf("Yup guessed the number in %d guesses\n", no_of_guesses);
    
    return 0;
}