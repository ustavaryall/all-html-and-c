#include <stdio.h>

int main(void)
{
int choice;
float a, b;

printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
printf("Enter your choice (1-4): ");
scanf("%d", &choice);

printf("Enter two numbers: ");
scanf("%f %f", &a, &b);

switch (choice)
{
case 1:
printf("Sum = %.2f\n", a + b);
break;

case 2:
printf("Difference = %.2f\n", a - b);
break;

case 3:
printf("Product = %.2f\n", a * b);
break;

case 4:
if (b != 0)
printf("Quotient = %.2f\n", a / b);
else
printf("Division by zero is not allowed\n");
break;

default:
printf("not available\n");
}

return 0;
}
