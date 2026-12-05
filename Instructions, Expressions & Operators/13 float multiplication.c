#include <stdio.h>
//create a program to calculate the product of two float numbers
int main() {
  float num1, num2, product;
  printf("Enter first float number: ");
  scanf("%f", &num1);
  printf("Enter second float number: ");
  scanf("%f", &num2);
  product = num1 * num2;
  printf("The product of %f and %f is %f\n", num1, num2, product);


  return 0;
}