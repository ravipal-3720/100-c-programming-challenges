#include <stdio.h>
// This program checks whether a number is positive, negative, or zero.
int main()
{
  int number;
  printf("enter a number: ");
  scanf("%d", &number);

  if (number > 0)
  {
    printf("the number is positive\n");
  } 
  else if (number < 0)
  {
    printf("the number is negative\n");
  } 
  else
  {
    printf("the number is zero\n");
  }

  return 0;
}