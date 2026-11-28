#include <stdio.h>
#include <math.h>
int main()
{
    int a;
    printf("Enter Number to be checked\n");
    scanf("%d", &a);
    int b = 0, k = a;
    while (k > 0)
    {
        b++;
        k /= 10;
    }
    k = a;
    int sum = 0;
    while (a > 0)
    {
        int d = a % 10;
        sum += (int)(round(pow(d, b)));
        a /= 10;
    }
    if (sum == k)
        printf("Is an Armstrong Number\n");
    else
        printf("Is not an Armstrong Number\n");
    return 0;
}