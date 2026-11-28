#include <stdio.h>

int main()
{
    int a;
    printf("Enter a Number \n");
    scanf("%d", &a);
    int factorial = 1;
    // uisng for loop
    for (int i = 1; i <= a; i++)
    {
        factorial *= i;
    }
    printf("Factorial of the number %d is %d\n", a, factorial);
    // using while loop
    int i = 1;
    factorial = 1;
    while (i <= a)
    {
        factorial *= i;
        i++;
    }
    printf("Factorial of the number %d is %d\n", a, factorial);
    // using do-while loop
    i = 1;
    factorial = 1;
    do
    {
        factorial *= i;
        i++;
    } while (i <= a);
    printf("Factorial of the number %d is %d\n", a, factorial);
    return 0;
}