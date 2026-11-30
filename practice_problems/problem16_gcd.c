/*
 * Problem 16: GCD of Two Numbers
 * ------------------------------
 * Question:
 * Write a C program to find the GCD (Greatest Common Divisor)
 * of two numbers. The GCD is the largest number that divides
 * both numbers exactly.
 *
 * Example:
 *   Input: 12 and 18
 *   Output: GCD = 6   (6 divides both 12 and 18)
 */

#include <stdio.h>

int main() {
    int a, b;
    int gcd = 1;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // The GCD cannot be bigger than the smaller number
    int smaller = a;
    if (b < a) {
        smaller = b;
    }

    // Try every number from 1 to the smaller number
    for (int i = 1; i <= smaller; i++) {
        if (a % i == 0 && b % i == 0) {
            gcd = i;  // i divides both, remember it
        }
    }

    printf("GCD = %d\n", gcd);

    return 0;
}
