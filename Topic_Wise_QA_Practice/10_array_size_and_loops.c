/*
Topic: Array Size & Loops with Arrays
Topic-Wise Question & Solution - Day 10

Q1: Write a C program that finds the number of elements in an array
    using sizeof, and prints the total size of the array and the size
    of one element.
Q2: Write a C program that prints all elements of an array using a
    for loop, and then prints the same elements in reverse order.
Q3: Write a C program that finds the sum and average of the marks
    stored in an array, using a loop.

Solution (combined in one program, each answer marked):
*/

#include <stdio.h>

int main() {
    // Answer to Q1
    int numbers[] = {10, 20, 30, 40, 50};
    int length = sizeof(numbers) / sizeof(numbers[0]);

    printf("Total size of array: %lu bytes\n", sizeof(numbers));
    printf("Size of one element: %lu bytes\n", sizeof(numbers[0]));
    printf("Number of elements: %d\n\n", length);

    // Answer to Q2
    printf("Elements in order: ");
    for (int i = 0; i < length; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    printf("Elements in reverse: ");
    for (int i = length - 1; i >= 0; i--) {
        printf("%d ", numbers[i]);
    }
    printf("\n\n");

    // Answer to Q3
    int marks[] = {78, 85, 90, 66, 92};
    int count = sizeof(marks) / sizeof(marks[0]);
    int sum = 0;

    for (int i = 0; i < count; i++) {
        sum += marks[i];
    }

    float average = (float)sum / count;
    printf("Sum of marks: %d\n", sum);
    printf("Average marks: %.2f\n", average);

    return 0;
}
