#include <stdio.h>
#include <stdlib.h>

int main(void){
    int guess = 0;
    int rand_num = 0;
    rand_num = rand() % 100;


    do {
        printf("Guess a number between 0-100\n");
        scanf("%d", &guess);
        if (guess < rand_num) printf("Higher!\n");
        else if (guess > rand_num) printf("Lower!\n");
    } while (guess != rand_num);


}