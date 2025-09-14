#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    char operator;
    double num1, num2, result;
    int running = 1;

    printf("Simple Calculator (type q to quit)\n");
    printf("Available operations: +  -  *  /  %%  ^\n\n");

    while (running) {
        printf("Choose operation (+ - * / %% ^) or q to quit: ");
        if (scanf(" %c", &operator) != 1) break;

        if (operator == 'q' || operator == 'Q') {
            printf("Exiting...\n");
            break;
        }

        // Get two numbers from the user
        printf("Enter first number: ");
        if (scanf("%lf", &num1) != 1) {
            printf("Invalid input. Try again.\n");
            while (getchar() != '\n');
            continue;
        }

        printf("Enter second number: ");
        if (scanf("%lf", &num2) != 1) {
            printf("Invalid input. Try again.\n");
            while (getchar() != '\n');
            continue;
        }

        // Perform the selected operation
        switch (operator) {
            case '+':
                result = num1 + num2;
                printf("%.10g + %.10g = %.10g\n\n", num1, num2, result);
                break;
            case '-':
                result = num1 - num2;
                printf("%.10g - %.10g = %.10g\n\n", num1, num2, result);
                break;
            case '*':
                result = num1 * num2;
                printf("%.10g * %.10g = %.10g\n\n", num1, num2, result);
                break;
            case '/':
                if (num2 == 0.0) {
                    printf("Error: Division by zero.\n\n");
                } else {
                    result = num1 / num2;
                    printf("%.10g / %.10g = %.10g\n\n", num1, num2, result);
                }
                break;
            case '%':
                if (num2 == 0.0) {
                    printf("Error: Division by zero in modulo.\n\n");
                } else {
                    result = fmod(num1, num2);
                    printf("fmod(%.10g, %.10g) = %.10g\n\n", num1, num2, result);
                }
                break;
            case '^':
                result = pow(num1, num2);
                printf("%.10g ^ %.10g = %.10g\n\n", num1, num2, result);
                break;
            default:
                printf("Invalid operator. Please choose a valid one.\n\n");
                break;
        }

        // Clear unwanted leftover characters
        while (getchar() != '\n' && !feof(stdin));
    }

    return 0;
}
