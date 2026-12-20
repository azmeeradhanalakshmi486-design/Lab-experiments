#include <stdio.h>

struct student
{
    char name[30];
    int marks[5];
    int total;
    float average;
};

int main()
{
    struct student s[50];
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        s[i].total = 0;

        printf("\nEnter student name: ");
        scanf("%29s", s[i].name);

        printf("Enter 5 subject marks:\n");

        for(j = 0; j < 5; j++)
        {
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 5.0;
    }

    printf("\nStudent Details:\n");

    for(i = 0; i < n; i++)
    {
        printf("\nName = %s", s[i].name);
        printf("\nTotal = %d", s[i].total);
        printf("\nAverage = %.2f\n", s[i].average);
    }

    return 0;
}