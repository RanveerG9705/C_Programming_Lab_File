#include <stdio.h>

int main()
{
    int a;
    printf("Enter A Number\n");
    scanf("%d", &a);
    int even = 0, odd = 0;
    int i = 1;
    while (a > 0)
    {
        int d = a % 10;
        if (i % 2 == 0)
            odd += d;
        else
            even += d;
        i++;
        a /= 10;
    }
    printf("Sum of all Digits : %d\n", even + odd);
    printf("Differnce btw Even Position Digits and Odd ostion Digits : %d\n", even - odd);
    return 0;
}