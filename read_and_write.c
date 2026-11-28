
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, num;

    // Opening file in write mode
    fp = fopen("numbers.txt", "w");

    if (fp == NULL)
    {
        printf("Unable to open file.");
        return 1;
    }

    printf("Enter the number of integers: ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);

    // Writing integers into file
    for (i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }

    fclose(fp);

    // Opening file in read mode
    fp = fopen("numbers.txt", "r");

    if (fp == NULL)
    {
        printf("Unable to open file.");
        return 1;
    }

    printf("\nInteger data read from file:\n");

    // Reading integers from file
    while (fscanf(fp, "%d", &num) == 1)
    {
        printf("%d\n", num);
    }

    fclose(fp);

    return 0;
}
