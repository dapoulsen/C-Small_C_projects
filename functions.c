#include <stdio.h>
#include <stdbool.h>


bool is_prime(int n);
int gcd(int a, int b);
int get_int(void);

int main(void){
    printf("Check if a number is a prime number\n");
    int prime = get_int();
    if (is_prime(prime)){
        printf("%d is a prime number\n", prime);
    } else {
        printf("%d is NOT a prime number\n", prime);
    } 

    printf("Get the greatest common divisor between two numbers\nFirst number: \n");
    int num1 = get_int();
    printf("Second number:\n");
    int num2 = get_int();
    if (num1 == 0 && num2 == 0) {
        printf("The greatest common divisor between 0 and 0 is 0\n");
        return 0;
    }
    int res = gcd(num1, num2);
    if (res == 0) {
        printf("You entered a number < 0\n");
        return 1;
    }
    printf("The greatest common divisor between %d and %d is: %d\n", num1, num2, res);
}

bool is_prime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i < n; i++){
        if (n % i == 0) return false;
    }

    return true;
}

int gcd(int a, int b) {
    if (a < 0 || b < 0){
        return 0;
    }
    int result = 0;
    for (int i = 1; i <= (a < b? b: a); i++){
        if (a % i == 0 && b % i == 0) result = i;
    }
    return result;
}

int get_int(void){
    int input = 0;
    printf("Enter a number:\n");
    if (scanf("%d", &input) != 1){
        printf("That was not a number.\n");
        return -2222;
    }
    return input;
}