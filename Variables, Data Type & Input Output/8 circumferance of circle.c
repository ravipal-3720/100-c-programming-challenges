#include <stdio.h>
//create a programe to define a constant for the mathematical valve pi(3.14159) and use it to calculate and prit the circumference of a circle with a radius input from user.

int main () {
  const float PI = 3.14159;
  int radius;
  printf("enter the radius of the circle in cm: ");
  scanf("%d", &radius);
  float circumference = 2 * PI * radius;
  printf("the circumference of your circle is: %fcm", circumference);


  return 0;
}