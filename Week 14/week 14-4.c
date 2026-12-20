#include <stdio.h>

union Data
{
    int i;
    char ch;
    float f;
};

int main()
{
    union Data d;

    printf("Enter integer value: ");
    scanf("%d", &d.i);
    printf("Integer = %d\n", d.i);

    printf("\nEnter character: ");
    scanf(" %c", &d.ch);
    printf("Character = %c\n", d.ch);

    printf("\nEnter float value: ");
    scanf("%f", &d.f);
    printf("Float = %.2f\n", d.f);

    return 0;
}