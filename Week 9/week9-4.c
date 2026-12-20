#include <stdio.h>

int main()
{
    int a[100], n, i, carry = 1;

    printf("Enter number of bits: ");
    scanf("%d", &n);

    printf("Enter binary number: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = n - 1; i >= 0; i--)
    {
        if(a[i] == 0)
            a[i] = 1;
        else
            a[i] = 0;
    }

    for(i = n - 1; i >= 0; i--)
    {
        int sum = a[i] + carry;
        a[i] = sum % 2;
        carry = sum / 2;
    }

    printf("2's Complement: ");

    for(i = 0; i < n; i++)
    {
        printf("%d", a[i]);
    }

    return 0;
}