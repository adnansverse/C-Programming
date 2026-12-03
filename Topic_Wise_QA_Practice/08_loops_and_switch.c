/*
Topic: 08 - Loops & Switch
Topic-Wise Question & Solution - Day 08

Q1: Use a for loop to print the numbers from 1 to 10, each on a new
    line. Then use another for loop to calculate and print the sum
    of the numbers from 1 to 10 (the sum should be 55).
Q2: Use a while loop to print the even numbers from 2 to 20 on one
    line, separated by spaces. Then use a do-while loop to print a
    countdown from 5 down to 1, followed by "Go!".
Q3: Store a number from 1 to 7 in an int variable called day.
    Use a switch statement to print the name of the day
    (1 = Monday, 2 = Tuesday, 3 = Wednesday, 4 = Thursday,
    5 = Friday, 6 = Saturday, 7 = Sunday). Try the program with
    the value 5, which should print "Friday".

Solution (combined in one program, each answer marked):
*/

#include <stdio.h>

int main() {
    // Answer to Q1
    int i;
    int sum = 0;

    for (i = 1; i <= 10; i++) {
        printf("%d\n", i);
    }

    for (i = 1; i <= 10; i++) {
        sum += i;
    }
    printf("Sum of 1 to 10 = %d\n", sum);

    // Answer to Q2
    int n = 2;

    while (n <= 20) {
        printf("%d ", n);
        n += 2;
    }
    printf("\n");

    int count = 5;

    do {
        printf("%d\n", count);
        count--;
    } while (count >= 1);
    printf("Go!\n");

    // Answer to Q3
    int day = 5;

    switch (day) {
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        case 6:
            printf("Saturday\n");
            break;
        case 7:
            printf("Sunday\n");
            break;
        default:
            printf("Invalid day number\n");
            break;
    }

    return 0;
}
