/*
 * Problem 17: Largest Digit in a Number
 * -------------------------------------
 * Question:
 * Write a C program to find the largest digit of a number.
 * Take the digits one by one with % 10 and keep the biggest one.
 *
 * Example:
 *   Input: 4729
 *   Output: Largest digit = 9
 */

#include <stdio.h>

int main() {
    int n;
    int largest = 0;  // digits are 0-9, so start from 0

    printf("Enter a number: ");
    scanf("%d", &n);

    // Special case: the number itself is 0
    if (n == 0) {
        largest = 0;
    }

    while (n != 0) {
        int lastDigit = n % 10;      // take the last digit
        if (lastDigit > largest) {
            largest = lastDigit;     // found a bigger digit
        }
        n = n / 10;                  // remove the last digit
    }

    printf("Largest digit = %d\n", largest);

    return 0;
}
