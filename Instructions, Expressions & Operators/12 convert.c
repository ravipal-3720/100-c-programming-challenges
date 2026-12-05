#include<stdio.h>
// given an integer value, convert it to a floating-point value and print both values
int main() {
  int number;
  printf("Enter an integer value: ");
  scanf("%d", &number);
  float floatValue = (float)number;
  printf("Integer value: %d\n", number);
  printf("Floating-point value: %f\n", floatValue);

  return 0;

}