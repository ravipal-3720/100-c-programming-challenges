#include <stdio.h>
// create a programe to input name of the person and response with a welcome message
int main()
{
  char name[20];
  printf("Enter your name:");
  scanf("%19s", name);
  printf("welcome %s", name);

  return 0;
}