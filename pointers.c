#include <stdio.h>

void swap(int*, int*);
void min_max(int, int, int, int*, int*);

int main(void){

    int i = 10;
    int *p = &i;
    *p = *p + 5;
    int j = *p * 2;
    printf("%d %d\n", i, j);

    int val1 = 10;
    int val2 = 20;
    printf("Swapping val1: %d and val2: %d.\n", val1, val2);
    swap(&val1, &val2);
    printf("Val1 is now: %d and val2 is now %d\n", val1, val2);

    int a = 1;
    int b = 2;
    int c = 3;
    printf("Finding the largest and smallest number between %d, %d, and %d\n", a, b, c);
    min_max(a,b,c,&val1,&val2);
    printf("The largest number is %d, and the smallest is %d\n", val2, val1);
}

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void min_max(int a, int b, int c, int *min, int *max){
    if (a > b && a > c){
        *max = a;
        *min = (b > c? c: b);
    } else if (a > b && a < c){
        *max = c;
        *min = (a > b ? b : a);
    } else {
        *max = (b > c ? b : c);
        *min = (a > c ? c : a);
    }

}