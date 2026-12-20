#include <stdio.h>

#define PI 3.14

int main()
{
    float r, area, l, b, perimeter;

    printf("Enter radius: ");
    scanf("%f", &r);

    area = PI * r * r;

    printf("Area of Circle = %.2f\n", area);

    printf("Enter length and breadth: ");
    scanf("%f%f", &l, &b);

    perimeter = 2 * (l + b);

    printf("Perimeter of Rectangle = %.2f", perimeter);

    return 0;
}