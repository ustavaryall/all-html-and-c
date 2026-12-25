#include <stdio.h>

int main(void)
{
float length, breadth, area, perimeter;

printf("Enter length and breadth: "); /* 1 */
scanf("%f %f", &length, &breadth); /* 2 */

area = length * breadth; /* 3 */
perimeter = 2 * (length + breadth); /* 4 */

printf("Area = %.2f\n", area); /* 5 */
printf("Perimeter = %.2f\n", perimeter);/* 6 */

return 0; /* 7 */
}