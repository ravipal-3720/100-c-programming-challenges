#include <stdio.h>
// create a programe to convert fahrenheit to celsius.
// formula: C = (F - 32) * 5/9
int main()
{
  float f;
  printf("welcome to fahrenheit to celsius converter\n");
  printf("enter the temperature in fahrenheit: ");
  scanf("%f", &f);
  float c = (f - 32) * 5 / 9;
  printf("the temperature in celsius is: %.2f\n", c);


  return 0;
} 