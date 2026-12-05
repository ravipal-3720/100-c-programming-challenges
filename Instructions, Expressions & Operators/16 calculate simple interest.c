#include <stdio.h>
// create a programe to calculate simple interest.
// simple interest formula = (P * R * T) / 100
int main()
{
  float P, R, T, SI;
  printf("Enter the principal amount (P): ");
  scanf("%f", &P);
  printf("Enter the rate of interest (R): ");
  scanf("%f", &R);
  printf("Enter the time period in years (T): ");
  scanf("%f", &T);

  SI = (P * R * T) / 100;

  printf("The Simple Interest is: %.2f\n", SI);

  return 0;
}