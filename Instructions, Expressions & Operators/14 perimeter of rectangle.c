#include<stdio.h>
//create a program to calculate the perimeter of a rectangle
int main() {
  float side1, side2, side3, side4, perimeter;
  printf("Enter the length of the first side of the rectangle: ");
  scanf("%f", &side1);
  printf("Enter the length of the second side of the rectangle: ");
  scanf("%f", &side2);
  printf("Enter the length of the third side of the rectangle: ");
  scanf("%f", &side3);
  printf("Enter the length of the fourth side of the rectangle: ");
  scanf("%f", &side4);
  perimeter = side1 + side2 + side3 + side4;
  printf("The perimeter of the rectangle is: %.2f\n", perimeter);



  return 0;
}