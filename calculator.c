#include <stdio.h>

int get_int(int*);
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

int divide(int a, float b, float *result){
    if (b == 0){
        printf("You cant divide by 0.\n");
        return 1;
    }
    *result = a / b;
    return 0;
}

int main(void){
    int input1 = 0;
    int input2 = 0;

    int success1 = get_int(&input1);
    int success2 = get_int(&input2);
    if (success1 == 1 || success2 == 1){
        return 1;
    }
    char operator = get_operator();
    float result = 0;
    int status = divide(input1, input2, &result); 
    switch (operator)
    {
    case '+':
        result = add(input1, input2);
        break;
    case '-':
        result = subtract(input1, input2);
        break;
    case '/':
        if (status == 1) return 1;
        break;
    case '*':
        result = multiply(input1, input2);
        break;
    default :
        printf("Error with operator.\n");
        return 1;
    }
    
    printf("%d %c %d = %f\n", input1, operator, input2, result);
    
}

int get_int(int *result){
    int input = 0;
    printf("Enter a number:\n");
    if (scanf("%d", &input) != 1){
        printf("That was not a number.\n");
        return 1;
    }
    *result = input;
    return 0;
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
        return 1;
    }
    return op;
}