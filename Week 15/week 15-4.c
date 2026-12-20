#include <stdio.h>

int main()
{
    FILE *fp;
    int ch, count = 0;

    fp = fopen("student.txt", "r");

    if(fp == NULL)
    {
        printf("File not found");
        return 1;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        count++;
    }

    printf("Total characters = %d", count);

    fclose(fp);

    return 0;
}