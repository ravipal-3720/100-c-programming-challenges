#include <stdio.h>

int main(void) {
    int marks;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 90 && marks <= 100) {
        printf("Your grade is A.\n");
    } else if (marks >= 75 && marks < 90) {
        printf("Your grade is B.\n");
    } else if (marks >= 60 && marks < 75) {
        printf("Your grade is C.\n");
    } else if (marks >= 30 && marks < 60) {
        printf("Your grade is D.\n");
    } else if (marks >= 0 && marks < 30) {
        printf("Your grade is F.\n");
    } else {
        printf("Invalid marks entered.\n");
    }

    return 0;
}
