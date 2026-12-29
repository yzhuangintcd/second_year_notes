#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {

    const int MIN = 1;
    const int MAX = 100;

    int guess;
    int guesses = 0;
    int answer;
    int attempt =5;
    // use the current time to generate a seed
    srand(time(0));
    // generate a random number between MIN and MAX
    answer = (rand() % MAX) + MIN; 

    do{
        printf("Enter a guess: ");
        scanf("%d", &guess);
        if (guess > answer){
            printf("Too high\n");
        }
        else if (guess < answer){
            printf("Too low\n");
        }
        else {
            printf("Correct!\n");
        }
        guesses++;
        attempt--;
    }while (guess != answer && attempt != 0);
    printf("Answer: %d\n", answer);
    printf("The amount of Guesses you took: %d\n", guesses);
    if (attempt == 0){
        printf("You lost, stinky boy");
    }
    else {
        printf("YOU WIN");
    }
    return 0;
}