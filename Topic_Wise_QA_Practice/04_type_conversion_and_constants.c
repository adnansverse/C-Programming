/*
Topic: 04 - Type Conversion & Constants
Topic-Wise Question & Solution - Day 04

Q1: Declare an int variable with the value 7 and a float variable with the
    value 2. Divide them and print the result three ways: as int division,
    as normal division, and after converting one value to float with a cast.
    Notice how the answers differ.
Q2: Store the value 65 in an int variable and convert it to a char.
    Print the character you get, then convert the character 'A' back to
    its int (ASCII) value and print that.
Q3: Declare a constant for PI with #define and another constant for the
    number of days in a week with const. Use both in a small calculation
    (area of a circle and total hours in a week) and print the results.

Solution (combined in one program, each answer marked):
*/

#include <stdio.h>

#define PI 3.14159

int main() {
    // Answer to Q1
    int numerator = 7;
    float denominator = 2;

    printf("7 / 2 (int division): %d\n", numerator / (int)denominator);
    printf("7 / 2 (float division): %.2f\n", numerator / denominator);
    printf("7 / 2 (with cast): %.2f\n", (float)numerator / denominator);

    // Answer to Q2
    int code = 65;
    char letter = (char)code;

    printf("Int 65 as char: %c\n", letter);
    printf("Char 'A' as int: %d\n", (int)'A');

    // Answer to Q3
    const int DAYS_IN_WEEK = 7;
    const int HOURS_PER_DAY = 24;
    double radius = 5.0;
    double area = PI * radius * radius;

    printf("Area of circle (radius 5): %.2f\n", area);
    printf("Hours in a week: %d\n", DAYS_IN_WEEK * HOURS_PER_DAY);

    return 0;
}
