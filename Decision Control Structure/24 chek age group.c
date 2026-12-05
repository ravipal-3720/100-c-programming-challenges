#include <stdio.h>
// create a program that catarized a person into age group (child, teenager, adult, senior) based on their age
// child -> below 13 years
// teenager -> below 20 years
// adult -> below 60 years
// senior -> 60 years and above
int main() {
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 13) {
        printf("You are a child.\n");
    } else if (age < 20) {
        printf("You are a teenager.\n");
    } else if (age < 60) {
        printf("You are an adult.\n");
    } else {
        printf("You are a senior citizen.\n");
    }

  return 0;
}