#include <stdio.h>

int main()
{
    int a, b, nor;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Swapping using Addition
    a = a + b;
    b = a - b;
    a = a - b;

    printf("\nAfter swapping using Addition:");
    printf("\na = %d", a);
    printf("\nb = %d", b);

    // NOR operationh
    nor = ~(a | b);

    printf("\n\nNOR result = %d", nor);

    return 0;
}