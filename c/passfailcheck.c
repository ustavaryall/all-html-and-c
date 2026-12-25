#include <stdio.h>

int main(void)
{
float marks;

printf("Enter marks (0-100): ");
scanf("%f", &marks);

if (marks < 30|| marks > 70)
printf("Invalid marks\n");
else if (marks >= 80)
printf("Grade A - Distinction\n");
else if (marks >= 65)
printf("Grade B - First Division\n");
else if (marks >= 50)
printf("Grade C - Second Division\n");
else if (marks >= 40)
printf("Grade D - Pass\n");
else
printf("Grade F - Fail\n");

return 0;
}

