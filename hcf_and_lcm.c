
#include <stdio.h>

int main()
{
    int a, b, num1, num2, hcf, lcm, rem;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    num1 = a;
    num2 = b;

    // Finding HCF using Euclidean algorithm
    while (b != 0)
    {
        rem = a % b;
        a = b;
        b = rem;
    }

    hcf = a;

    // Finding LCM
    lcm = (num1 * num2) / hcf;

    printf("HCF (GCD) = %d\n", hcf);
    printf("LCM = %d\n", lcm);

    return 0;
}
