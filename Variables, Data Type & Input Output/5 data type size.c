#include <stdio.h>
// create a programe that declare one of eachfundamental data types (int, float, double, char) and print the size of each data type using sizeof() operator.
int main() {
  int interger;
  float decimal;
  double doub;
  char character;

  printf("the size of int is %lu bytes\n", sizeof(interger));
  printf("the size of float is %lu bytes\n", sizeof(decimal));
  printf("the size of double is %lu bytes\n", sizeof(doub));
  printf("the size of char is %lu bytes\n", sizeof(character));

  return 0;
}