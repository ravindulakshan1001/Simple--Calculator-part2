#include <stdio.h>

int main() {
    float num1, num2, result;
    char operator;
    char again;

    do {
        printf("================================\n");
        printf("       Simple Calculator        \n");
        printf("================================\n\n");

        printf("Enter first number  : ");
        scanf("%f", &num1);

        printf("Enter operator (+, -, *, /): ");
        scanf(" %c", &operator);

        printf("Enter second number : ");
        scanf("%f", &num2);

        switch(operator) {
            case '+':
                result = num1 + num2;
                printf("\nAnswer : %.2f + %.2f = %.2f\n", num1, num2, result);
                break;
            case '-':
                result = num1 - num2;
                printf("\nAnswer : %.2f - %.2f = %.2f\n", num1, num2, result);
                break;
            case '*':
                result = num1 * num2;
                printf("\nAnswer : %.2f * %.2f = %.2f\n", num1, num2, result);
                break;
            case '/':
                if(num2 == 0) {
                    printf("\nError: Cannot divide by zero!\n");
                } else {
                    result = num1 / num2;
                    printf("\nAnswer : %.2f / %.2f = %.2f\n", num1, num2, result);
                }
                break;
            default:
                printf("\nError: Invalid operator!\n");
        }

        printf("\n================================\n");
        printf("Calculate again? (y/n): ");
        scanf(" %c", &again);
        printf("\n");

    } while(again == 'y' || again == 'Y');

    printf("Thank you! Goodbye.\n");

    return 0;
}
