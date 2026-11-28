#include <stdio.h>

// Call by Value
void depositValue(float balance, float amount)
{
    balance = balance + amount;
    printf("\nBalance inside Call by Value: %.2f\n", balance);
}

// Call by Reference (using pointers)
void depositReference(float *balance, float amount)
{
    *balance = *balance + amount;
    printf("Balance inside Call by Reference: %.2f\n", *balance);
}

int main()
{
    float balance, amount;

    printf("Enter initial bank balance: ");
    scanf("%f", &balance);

    printf("Enter deposit amount: ");
    scanf("%f", &amount);

    // Call by Value
    printf("\n--- Call by Value ---\n");
    depositValue(balance, amount);
    printf("Actual bank balance: %.2f\n", balance);

    // Call by Reference
    printf("\n--- Call by Reference ---\n");
    depositReference(&balance, amount);
    printf("Actual bank balance: %.2f\n", balance);

    return 0;
}