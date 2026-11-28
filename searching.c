#include <stdio.h>
int linearsearch(int a[], int b, int length);
int linearsearch(int a[], int b, int length)
{
    for (int i = 0; i < length; i++)
    {
        if (a[i] == b)
            return i;
    }
    return -1;
}
int main()
{
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int length = sizeof(a) / sizeof(a[0]);
    printf("Enter a Number to be Searched \n");
    int n;
    scanf("%d", &n);
    int i = linearsearch(a, n, length);
    if (i + 1)
        printf("Element found at %d index\n", i);
    else
        printf("Element not present \n");
    return 0;
}