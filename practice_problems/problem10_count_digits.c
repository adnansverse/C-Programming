/*
 * Problem 10: Count the Digits of a Number
 * ----------------------------------------
 * Question:
 * Write a C program to count how many digits a number has.
 * Use a while loop: keep dividing the number by 10 until it
 * becomes 0, and count the steps.
 *
 * Example:
 *   Input: 12345
 *   Output: Number of digits = 5
 */

#include <stdio.h>

int main() {
    int n;
    int count = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Special case: 0 has 1 digit
    if (n == 0) {
        count = 1;
    }

    // Each division by 10 removes the last digit
    while (n != 0) {
        n = n / 10;
        count++;
    }

    printf("Number of digits = %d\n", count);

    return 0;
}
