/*
Topic: 05 - Operators
Topic-Wise Question & Solution - Day 05

Q1: Declare two int variables with the values 17 and 5. Print their sum,
    difference, product, quotient and remainder using the arithmetic
    operators +, -, *, / and %. Notice that 17 / 5 gives 3, not 3.4,
    because both numbers are ints.
Q2: Store the value 18 in an int variable. Use comparison and logical
    operators to check three things and print each result (1 = true,
    0 = false): is it greater than 10 AND less than 20, is it even,
    and is it greater than 10 AND less than 20 AND even at the same time.
    Also show one OR (||) check and one NOT (!) check.
Q3: Start with an int variable score = 10. Add 5 to it with +=, then
    double it with *=, then increase it by 1 with ++ and decrease it
    by 1 with --. Print the value after every step so the change is
    easy to follow.

Solution (combined in one program, each answer marked):
*/

#include <stdio.h>

int main() {
    // Answer to Q1
    int a = 17;
    int b = 5;

    printf("17 + 5 = %d\n", a + b);
    printf("17 - 5 = %d\n", a - b);
    printf("17 * 5 = %d\n", a * b);
    printf("17 / 5 = %d\n", a / b);
    printf("17 %% 5 = %d\n", a % b);

    // Answer to Q2
    int x = 18;

    printf("18 > 10 and 18 < 20: %d\n", (x > 10) && (x < 20));
    printf("18 is even: %d\n", (x % 2 == 0));
    printf("18 in range and even: %d\n", (x > 10) && (x < 20) && (x % 2 == 0));
    printf("18 < 10 or 18 > 20: %d\n", (x < 10) || (x > 20));
    printf("18 is NOT greater than 20: %d\n", !(x > 20));

    // Answer to Q3
    int score = 10;

    score += 5;
    printf("Score after += 5: %d\n", score);
    score *= 2;
    printf("Score after *= 2: %d\n", score);
    score++;
    printf("Score after ++: %d\n", score);
    score--;
    printf("Score after --: %d\n", score);

    return 0;
}
