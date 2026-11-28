#include <stdio.h>
#include <math.h>

int main()
{
    int a;
    printf("Enter a Number \n");
    scanf("%d", &a);
    int decimal = 0;
    int k = 0;
    int i = a;
    while (a > 0)
    {
        int d = a % 2;
        decimal += (d * (pow(10, k)));
        k++;
        a /= 2;
    }
    printf("Binary Number : %d\n", decimal);
    return 0;
}