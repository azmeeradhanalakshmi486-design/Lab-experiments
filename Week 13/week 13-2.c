#include <stdio.h>
#include <stdlib.h>

struct student
{
    int roll;
    char name[30];
    int marks;
};

int main()
{
    struct student *s;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (struct student *)calloc(n, sizeof(struct student));

    if(s == NULL)
    {
        printf("Memory not allocated");
        return 1;
    }

    for(i = 0; i < n; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter name: ");
        scanf("%29s", s[i].name);

        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    printf("\nFailed Students List:\n");

    for(i = 0; i < n; i++)
    {
        if(s[i].marks < 35)
        {
            printf("%d %s %d\n",
            s[i].roll, s[i].name, s[i].marks);
        }
    }

    free(s);

    return 0;
}