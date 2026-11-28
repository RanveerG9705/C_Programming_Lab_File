
#include <stdio.h>

struct student
{
    char name[50];
    int roll_no;
    int marks[5];
};

// Function accepting structure as an argument
int totalmarks(struct student s)
{
    int i, total = 0;

    for (i = 0; i < 5; i++)
    {
        total = total + s.marks[i];
    }

    return total;
}

int main()
{
    struct student s1;
    int i, total;

    printf("Enter student name: ");
    scanf("%49s", s1.name);

    printf("Enter roll number: ");
    scanf("%d", &s1.roll_no);

    printf("Enter marks of 5 subjects:\n");

    for (i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &s1.marks[i]);
    }

    // Passing structure to function
    total = totalmarks(s1);

    printf("\nStudent Information\n");
    printf("----------------------\n");
    printf("Name        : %s\n", s1.name);
    printf("Roll Number : %d\n", s1.roll_no);
    printf("Total Marks : %d\n", total);

    return 0;
}
