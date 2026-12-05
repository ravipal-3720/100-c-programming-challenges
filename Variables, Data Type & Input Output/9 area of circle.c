#include <stdio.h>
//create a programe to print the area of a circle by inputing its radius.

int main() {
  int radius;
  const float PI = 3.14159;
  printf("enter radius in cm: ");
  scanf("%d", &radius);
  float area = PI * (radius * radius);
  printf("area of circle is: %f", area);


  return 0;
}