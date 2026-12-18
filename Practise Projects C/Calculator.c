#include <stdio.h>

int main(){

    float number1 = 0.0f;
    float number2 = 0.0f;
    char operator = ' ';
    double result = 0.0;

    printf("****Calculator****\n");
    printf("Enter the first number: ");
    scanf("%f", &number1);

    printf("\nEnter the second number: ");
    scanf("%f", &number2);

    printf("Enter the operation you want to perform('/', '*', '+', '-'): ");
    scanf(" %c", &operator);

    getchar();
    switch(operator){
        case '/' : if(operator == '/'){//Don't mind the if statements
            result = number1 / number2;
            printf("The result of %.2f %c %.2f is %.2lf", number1, operator, number2, result);
            break;
        }
        case '*' : if(operator == '*'){
            result = number1 * number2;
            printf("The result of %.2f %c %.2f is %.2lf", number1, operator, number2, result);
            break;
        }
        case '+' : if(operator == '+'){
            result = number1 + number2;
            printf("The result of %.2f %c %.2f is %.2lf", number1, operator, number2, result);
            break;
        }
        case '-' : if(operator == '-'){
            result = number1 - number2;
            printf("The result of %.2f %c %.2f is %.2lf", number1, operator, number2, result);
            break;
        }
        default : printf("Please enter the correct operator!");
        break;

    }
    return 0;
}