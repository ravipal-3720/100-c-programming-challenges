#include <stdio.h>
// create a program to based on a student's score, categorize "high", "moderate", or "low" using the ternary operator. (high for score > 80 moderate for 50-80 low for score < 50).

int main()
{
  int marks;
  printf("enter your marks: ");
  scanf("%d", &marks);

  printf("\n your marks are in this category: ");
  marks > 80 ? printf("high")
             : (marks >= 50 ? printf("moderate")
                            : printf("low"));

  return 0;
}