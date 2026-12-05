#include <stdio.h>

// Addition function
float jog(float a, float b) {
    return a + b;
}

// Subtraction function
float biyog(float a, float b) {
    return a - b;
}

// Multiplication function
float gun(float a, float b) {
    return a * b;
}

// Division function
float vag(float a, float b) {
    return a / b;
}

int main() {
    float a, b;
    int choice;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("\n1. Addition (+)");
    printf("\n2. Subtraction (-)");
    printf("\n3. Multiplication (*)");
    printf("\n4. Division (/)");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("Result = %.2f", jog(a, b));
            break;

        case 2:
            printf("Result = %.2f", biyog(a, b));
            break;

        case 3:
            printf("Result = %.2f", gun(a, b));
            break;

        case 4:
            if(b != 0)
                printf("Result = %.2f", vag(a, b));
            else
                printf("Cannot divide by zero!");
            break;

        default:
            printf("Invalid choice!");
    }

    return 0;
}
