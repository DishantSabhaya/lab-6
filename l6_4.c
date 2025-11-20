#include <stdio.h>

// Function declarations
float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float multiply(float a, float b) {
    return a * b;
}

float divide(float a, float b) {
    if(b == 0) {
        printf("Error! Division by zero is not allowed.\n");
        return 0;
    }
    return a / b;
}

int main() {
    float num1, num2, result;
    int choice;

    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);

    printf("\n----- Calculator Menu -----\n");
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");
    printf("4. Divide\n");
    printf("---------------------------\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            result = add(num1, num2);
            printf("\nResult = %.2f\n", result);
            break;
        case 2:
            result = subtract(num1, num2);
            printf("\nResult = %.2f\n", result);
            break;
        case 3:
            result = multiply(num1, num2);
            printf("\nResult = %.2f\n", result);
            break;
        case 4:
            result = divide(num1, num2);
            printf("\nResult = %.2f\n", result);
            break;
        default:
            printf("\nInvalid choice! Please enter between 1-4.\n");
    }

    return 0;
}
