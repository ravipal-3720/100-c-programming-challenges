#include <stdio.h>
// This program checks whether a number is odd or even.
int main() {
  int number;
  printf("Enter an integer: ");
  scanf("%d", &number);
  // If the number is divisible by 2, it is even; otherwise, it is odd.
  if (number % 2 == 0) {
    printf("%d is even.\n", number);
  } else {
    printf("%d is odd.\n", number);
  }


  return 0;
}