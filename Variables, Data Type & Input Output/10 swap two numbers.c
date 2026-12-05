#include<stdio.h>
// create a program to swap two numbers using third variable
int main() {
  int first , second, temp;
  printf("enter first number: ");
  scanf("%d", &first);
  printf("enter second number: ");
  scanf("%d", &second);
  temp = first;
  first = second;
  second = temp;
  printf("after swapping: first = %d, second = %d", first, second);
}