/*
Topic: 09 - Break, Continue & Arrays
Topic-Wise Question & Solution - Day 09

Q1: Use a for loop to print the numbers from 1 to 10. Use break to
    stop the loop as soon as the number 6 is reached, so only the
    numbers 1 to 5 are printed.
Q2: Use a for loop to print the numbers from 1 to 10, but use
    continue to skip the numbers that are divisible by 3, so
    3, 6 and 9 are not printed.
Q3: Create an array of 5 integers with the values 10, 20, 30,
    40 and 50. Print all the elements of the array on one line,
    then calculate and print their sum (the sum should be 150).

Solution (combined in one program, each answer marked):
*/

#include <stdio.h>

int main() {
    // Answer to Q1
    int i;

    for (i = 1; i <= 10; i++) {
        if (i == 6) {
            break;
        }
        printf("%d\n", i);
    }

    // Answer to Q2
    for (i = 1; i <= 10; i++) {
        if (i % 3 == 0) {
            continue;
        }
        printf("%d ", i);
    }
    printf("\n");

    // Answer to Q3
    int numbers[5] = {10, 20, 30, 40, 50};
    int sum = 0;

    for (i = 0; i < 5; i++) {
        printf("%d ", numbers[i]);
        sum += numbers[i];
    }
    printf("\n");
    printf("Sum = %d\n", sum);

    return 0;
}
