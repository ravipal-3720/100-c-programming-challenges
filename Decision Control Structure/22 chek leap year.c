#include <stdio.h>
// create a program taht determines if a year is a leap year ( considering the year is a leap year if it is divisible by 4 but not by 100, except if it is divisible by 400)
int main() {
  int year;
  printf("Enter a year: ");
  scanf("%d", &year);

  if (year % 400 ==0 || (year % 4 == 0 && year % 100 != 0)) {
    printf("%d is a leap year.\n", year);
  } else {
    printf("%d is not a leap year.\n", year);
  }






  // if (year % 400 == 0) {
  //   printf("%d is a leap year.\n", year);
  // } else if (year % 100 == 0) {
  //   printf("%d is not a leap year.\n", year);
  // } else if (year % 4 == 0) {
  //   printf("%d is a leap year.\n", year);
  // } else {
  //   printf("%d is not a leap year.\n", year); 
  // }






  return 0;
}