#include<stdio.h>
// create a program to calculate the absolute value of a given integer using ternary operator.
int main() {
  int num;
  printf("enter a number: ");
  scanf("%d", &num);
  printf("absolute value of %d is %d", num, (num < 0) ? -num : num);


  return 0;
}