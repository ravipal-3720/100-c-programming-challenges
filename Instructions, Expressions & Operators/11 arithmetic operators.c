#include<stdio.h>
//create a programe that takes two numbers and shows result of all arithmetic operators(+,-,*,/,%)

int main() {
  int first, second;
  printf("enter first number: ");
  scanf("%d", &first);
  printf("enter second number: ");
  scanf("%d", &second);
  printf("addition of two numbers: %d\n", first + second);
  printf("subtraction of two numbers: %d\n", first - second);
  printf("multiplication of two numbers: %d\n", first * second);
  printf("division of two numbers: %d\n", first / second);
  printf("modulus of two numbers: %d\n", first % second);
}