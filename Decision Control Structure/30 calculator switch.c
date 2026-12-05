#include<stdio.h>
//create a progeam to create a simple calculator that uses a switch statements to perform basic arithmetic operations like addition, subtraction, multiplication, and division.
int main() {

  float number1, number2;
  char operator;
  printf("enter the first number: ");
  scanf("%f", &number1);
  printf("enter the second number: ");
  scanf("%f", &number2);
  printf("enter the operator (+, -, *, /):  ");
  scanf(" %c", &operator);

  switch (operator) {
    case '+':
    printf("%.2f + %.2f = %.2f", number1, number2, number1 + number2);
    break;
    case '-':
    printf("%.2f - %.2f = %.2f", number1, number2, number1 - number2);
    break;
    case '*':
    printf("%.2f * %.2f = %.2f", number1, number2, number1 * number2);
    break;
    case '/':
    if (number2 != 0) {
      printf("%.2f / %.2f = %.2f", number1, number2, number1 / number2);
    } else {
      printf("error: division by zero");
    }
    break;
    default:
    printf("error: invalid operator");
  }




  return 0;
}