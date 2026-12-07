/*
Topic: Real-Life Examples
Topic-Wise Question & Solution - Day 11

Q1: Write a C program that calculates the average age of a group of
    people, using an array of ages. Print the average age.
Q2: Write a C program that finds the youngest and the oldest person
    in a group, from an array of ages.
Q3: Write a C program for a small shop bill: it stores the price of
    each item in an array, calculates the total cost, and gives a 10%
    discount if the total is more than 1000 taka.

Solution (combined in one program, each answer marked):
*/

#include <stdio.h>

int main() {
    // Answer to Q1
    int ages[] = {20, 22, 18, 35, 48, 26, 87, 70};
    int count = sizeof(ages) / sizeof(ages[0]);
    int sum = 0;

    for (int i = 0; i < count; i++) {
        sum += ages[i];
    }

    float averageAge = (float)sum / count;
    printf("Average age: %.1f years\n\n", averageAge);

    // Answer to Q2
    int lowestAge = ages[0];
    int highestAge = ages[0];

    for (int i = 1; i < count; i++) {
        if (ages[i] < lowestAge) {
            lowestAge = ages[i];
        }
        if (ages[i] > highestAge) {
            highestAge = ages[i];
        }
    }

    printf("Youngest person: %d years old\n", lowestAge);
    printf("Oldest person: %d years old\n\n", highestAge);

    // Answer to Q3
    int prices[] = {250, 120, 400, 85, 300};
    int items = sizeof(prices) / sizeof(prices[0]);
    int total = 0;

    for (int i = 0; i < items; i++) {
        total += prices[i];
    }

    printf("Total bill: %d taka\n", total);

    if (total > 1000) {
        float discount = total * 0.10;
        float finalBill = total - discount;
        printf("Discount (10%%): %.2f taka\n", discount);
        printf("Final bill after discount: %.2f taka\n", finalBill);
    } else {
        printf("No discount (bill is 1000 taka or less).\n");
    }

    return 0;
}
