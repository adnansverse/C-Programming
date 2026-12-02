/*
Topic: 07 - If-Else
Topic-Wise Question & Solution - Day 07

Q1: Store the value 20 in an int variable called age. Use if-else to
    print "You are an adult." if the age is 18 or older, otherwise
    print "You are a minor."
Q2: Store a number in an int variable called num. Use if-else if-else
    to print "Positive" if the number is greater than 0, "Negative"
    if it is less than 0, and "Zero" if it is exactly 0. Try the
    program with the value -7.
Q3: A student passes the exam if their marks are 40 or above, and
    they get a grade: 80 or above is "A+", 60 or above is "A",
    40 or above is "Pass", otherwise "Fail". Store marks = 75 in an
    int variable and use if-else if-else to print the result.

Solution (combined in one program, each answer marked):
*/

#include <stdio.h>

int main() {
    // Answer to Q1
    int age = 20;

    if (age >= 18) {
        printf("You are an adult.\n");
    } else {
        printf("You are a minor.\n");
    }

    // Answer to Q2
    int num = -7;

    if (num > 0) {
        printf("Number -7 is Positive.\n");
    } else if (num < 0) {
        printf("Number -7 is Negative.\n");
    } else {
        printf("Number is Zero.\n");
    }

    // Answer to Q3
    int marks = 75;

    if (marks >= 80) {
        printf("Marks 75: Grade A+\n");
    } else if (marks >= 60) {
        printf("Marks 75: Grade A\n");
    } else if (marks >= 40) {
        printf("Marks 75: Pass\n");
    } else {
        printf("Marks 75: Fail\n");
    }

    return 0;
}
