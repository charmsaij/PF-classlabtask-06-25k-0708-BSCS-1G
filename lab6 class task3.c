#include <stdio.h>

int main() {
    int num, firstDigit, lastDigit, sum;

    printf("Enter any number: ");
    scanf("%d", &num);

    lastDigit = num % 10;
    for(firstDigit = num; firstDigit >= 10; firstDigit = firstDigit / 10) {
    }
    sum = firstDigit + lastDigit;
printf("Printing 1st and Last digits of the inputted number");
    printf("First digit = %d\n", firstDigit);
    printf("Last digit = %d\n", lastDigit);
    printf("Sum of first and last digit = %d\n", sum);

    return 0;
}
