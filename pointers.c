#include <stdio.h>

void swap(int*, int*);

int main(void){


    int val1 = 10;
    int val2 = 20;
    printf("Swapping val1: %d and val2: %d.\n", val1, val2);
    swap(&val1, &val2);
    printf("Val1 is now: %d and val2 is now %d\n", val1, val2);
}

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}