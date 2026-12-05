#include <stdio.h>
// create a program to find the minimum of two number using ternary operator.
int main() {
  int first, second;
  printf("please enter first number: ");
  scanf("%d", &first);
  printf("pleasr enter the second number: ");
  scanf("%d", &second);
  int minimum = (first < second) ? first : second;
  printf("the minimum of %d and %d is: %d", first, second, minimum);


  return 0;  
}