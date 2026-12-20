#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, newn, i;

    printf("Enter initial size: ");
    scanf("%d", &n);

    p = (int *)malloc(n * sizeof(int));

    if(p == NULL)
        return 1;

    printf("Enter elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &p[i]);
    }

    printf("Enter new size: ");
    scanf("%d", &newn);

    int *temp = (int *)realloc(p, newn * sizeof(int));

    if(temp == NULL)
    {
        free(p);
        printf("Memory reallocation failed");
        return 1;
    }

    p = temp;

    printf("Array elements:\n");

    for(i = 0; i < (n < newn ? n : newn); i++)
    {
        printf("%d ", p[i]);
    }

    free(p);

    return 0;
}