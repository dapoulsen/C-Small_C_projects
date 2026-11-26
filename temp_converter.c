#include <stdio.h>

int main(void){

   
    printf("Enter a decimal number to convert from Fahrenheit to Celsius;\n");
    float fahrenheit;
    scanf("%f", &fahrenheit);
    float celsius = (fahrenheit - 32) * (5.0/9.0);

    printf("%f degrees fahrenheit in Celsius is: %f\n", fahrenheit, celsius);


    printf("%f divided by %d is: %f\n", 9.0, 2, 9.0 / 2);
}