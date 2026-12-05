#include <stdio.h>
// create a programe to declare two variables, assign them values, and display their values.
int main()
{
  int first, second;
  printf("Enter first number:");
  scanf("%d", &first);
  printf("first integer is %d", first);
  printf("Enter second number: ");
  scanf("%d", &second);

  printf("first integer is %d and second integer is %d", first, second);

  return 0;
}