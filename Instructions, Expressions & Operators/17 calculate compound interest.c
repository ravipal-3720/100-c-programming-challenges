#include <stdio.h>
#include <math.h>
// create a programe to calculate compound interest.
// formula for compound interest A = P(1 + r/100)t
int main()
{
  float principal, rate, time;
  printf("Enter the principal amount (P): ");
  scanf("%f", &principal);

  printf("\nEnter the rate of interest (R): ");
  scanf("%f", &rate);

  printf("\nEnter the time period in years (T): ");
  scanf("%f", &time);

  float interest = principal * pow((1 + rate / 100), time);
  printf("The Compound Interest is: %.2f\n", interest);

  return 0;
}