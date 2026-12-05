#include<stdio.h>
// Program to check whether a number is odd or even using ternary operator
int main() {
  int num;
  printf("enter a number: ");
  scanf("%d", &num);
  (num % 2 == 0) ? printf("%d is even", num) : printf("%d is odd", num);


  return 0;
}