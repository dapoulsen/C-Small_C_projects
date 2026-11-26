#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void){
    int guess = -1;
    int rand_num = 0;
    srand(time(NULL));
    rand_num = rand() % 101;
    int guess_amount = 0;

    do {
        printf("Guess a number between 0-100\n");
        if (scanf("%d", &guess) != 1) {
            printf("That wasn't a number.\n");
            return 1;
        }
        if (guess < rand_num) printf("Higher!\n");
        else if (guess > rand_num) printf("Lower!\n");
        guess_amount++;
    } while (guess != rand_num);

    printf("You guessed correctly!!\nYou used %d guesses.\n", guess_amount);

}