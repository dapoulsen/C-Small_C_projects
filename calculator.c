#include <stdio.h>

int get_int(void);
char get_operator(void);

int add(int a, int b){
    return a + b;
}

int subtract(int a, int b){
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

float divide(int a, float b){
    if (b == 0){
        printf("You cant divide by 0.\n");
        return 0;
    }
    return a / b;
}

int main(void){

    int num1 = get_int();
    int num2 = get_int();
    char operator = get_operator();
    float result = 0;
    switch (operator)
    {
    case '+':
        result = add(num1, num2);
        break;
    case '-':
        result = subtract(num1, num2);
        break;
    case '/':
        result = divide(num1, num2); 
        break;
    case '*':
        result = multiply(num1, num2);
        break;
    default :
        printf("Error with operator.\n");
        return 1;
    }
    
    printf("%d %c %d = %f\n", num1, operator, num2, result);
    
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

char get_operator(void){
    char op;
    printf("Enter an operator (+, -, /, *)\n");
    if (scanf(" %c", &op) != 1){
        printf("You didn't input a character.\n");
        return 1;
    }
    if (op != '+' && op != '-' && op != '/' && op != '*'){
        printf("You didn't input a valid operator.\n");
        return '?';
    }
    return op;
}