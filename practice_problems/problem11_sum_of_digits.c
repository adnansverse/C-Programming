/*
 * Problem 11: Sum of Digits of a Number
 * -------------------------------------
 * Question:
 * Write a C program to find the sum of the digits of a number.
 * Trick: number % 10 gives the last digit, number / 10 removes it.
 *
 * Example:
 *   Input: 123
 *   Output: Sum of digits = 6   (1 + 2 + 3)
 */

#include <stdio.h>

int main() {
    int n;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    while (n != 0) {
        int lastDigit = n % 10;  // take the last digit
        sum = sum + lastDigit;   // add it to sum
        n = n / 10;              // remove the last digit
    }

    printf("Sum of digits = %d\n", sum);

    return 0;
}
