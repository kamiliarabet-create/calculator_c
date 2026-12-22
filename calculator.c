#include <stdio.h>

int main() {

    float num1, num2, result;
    char operation;

    printf("===== SIMPLE CALCULATOR =====\n");

    printf("Enter the first number: ");
    scanf("%f", &num1);

    printf("Enter an operation (+, -, *, /): ");
    scanf(" %c", &operation);

    printf("Enter the second number: ");
    scanf("%f", &num2);

    switch(operation) {

        case '+':
            result = num1 + num2;
            printf("Result: %.2f\n", result);
            break;

        case '-':
            result = num1 - num2;
            printf("Result: %.2f\n", result);
            break;

        case '*':
            result = num1 * num2;
            printf("Result: %.2f\n", result);
            break;

        case '/':
            if(num2 != 0) {
                result = num1 / num2;
                printf("Result: %.2f\n", result);
            }
            else {
                printf("Error: Cannot divide by zero!\n");
            }
            break;

        default:
            printf("Invalid operation!\n");
    }

    return 0;
}
