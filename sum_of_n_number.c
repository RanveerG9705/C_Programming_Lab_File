#include <stdio.h>

int main()
{
    int a;
    printf("Enter a Number \n");
    scanf("%d", &a);
    int sum = 0;
    for (int i = 1; i <= a; i++)
        sum += i;
    printf("Sum of n natural Numbers is : %d\n", sum);
    return 0;
}