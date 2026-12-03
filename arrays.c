#include <stdio.h>

int sum(int*, int);
double average(int*, int);
int max(int*, int);
void reverse(int*, int);

void print_array(int* a, int len){
    for(int i = 0; i < len; i++){
        printf("%d, ", a[i]);
    }
    printf("\n");
}

int main(void){

    int array[] = {4,9,1,7,3,1};
    int length = sizeof array / sizeof(int);

    int s = sum(array, length);
    printf("The sum of the array is: %d\n", s);

    double avg = average(array, length);
    printf("The average of the array is: %f\n", avg);

    int m = max(array, length);
    printf("The max value in the array is: %d\n", m);

    printf("The array before reverse:\n");
    print_array(array, length);
    printf("The array after reverse:\n");
    reverse(array, length);
    print_array(array, length); 

}

int sum(int *a, int len){
    int res = 0;

    for(int i = 0; i < len; i++){
        res += a[i];
    }

    return res;
}

double average(int *a, int len) {
    double res = 0;

    for(int i = 0; i < len; i ++){
        res += a[i];
    }

    return res / len;
}

int max(int *a, int len){
    int res = a[0];
    for(int i = 1; i < len; i++){
        if (res < a[i]) {
            res = a[i];
        }
    }
    return res;
}

void reverse(int *a, int len){
    for(int i=0, j=len-1; i < j; i++, j--){
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }
}