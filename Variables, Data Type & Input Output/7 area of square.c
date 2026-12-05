#include <stdio.h>
// create a programe to print the area of a square by inputing its length.

int main () {
  int side;
  printf("enter the side of the square in cm: ");
  scanf("%d", &side);
  int area = side * side;
  printf("the area of your square is: %dcm", area);


  return 0;
}