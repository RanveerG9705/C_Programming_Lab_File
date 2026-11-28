#include <stdio.h>

int main()
{
    int a;
    printf("Enter a Number \n");
    scanf("%d", &a);
    if (!a)
    {
        printf("There are no 0 prime Numbers\n");
        return 0;
    }
    printf("First %d Prime Numbers are : \n", a);
    int k = 1, l = 0;
    for (int i = 0; i < a; i++)
    {
        int flag = 0;
        do
        {
            int c = 0, n = 1;
            while (n <= k)
            {
                if (k % n == 0)
                    c++;
                n++;
            }
            if (c == 2)
            {
                printf("%d\t", k);
                flag = 1;
            }
            k++;
        } while (!flag);
    }
    printf("\n");
    return 0;
}