/*
Topic: 06 - Booleans
Topic-Wise Question & Solution - Day 06

Q1: Declare two bool variables, one true and one false. Print both values
    with %d and notice that true prints as 1 and false prints as 0.
    Also try assigning the number 5 to a bool variable and print it --
    any non-zero value becomes true (1).
Q2: Store the value 20 in an int variable called age. Use comparison
    operators to check three things and store each result in a bool
    variable: is the age 18 or older, is the age exactly 20, and is the
    age less than 18. Print each bool result (1 = true, 0 = false).
Q3: A student can enter the exam hall if they have an admit card AND
    they arrived on time. Declare two bool variables, hasAdmitCard = true
    and isOnTime = false, then use &&, || and ! to print: can they enter,
    can they enter if EITHER condition is enough, and are they late
    (NOT on time).

Solution (combined in one program, each answer marked):
*/

#include <stdio.h>
#include <stdbool.h>

int main() {
    // Answer to Q1
    bool isRaining = true;
    bool isSunny = false;

    printf("isRaining (true): %d\n", isRaining);
    printf("isSunny (false): %d\n", isSunny);

    bool fromNumber = 5;
    printf("bool from 5: %d\n", fromNumber);

    // Answer to Q2
    int age = 20;

    bool isAdult = age >= 18;
    bool isExactly20 = age == 20;
    bool isMinor = age < 18;

    printf("Age 20 is 18 or older: %d\n", isAdult);
    printf("Age 20 is exactly 20: %d\n", isExactly20);
    printf("Age 20 is less than 18: %d\n", isMinor);

    // Answer to Q3
    bool hasAdmitCard = true;
    bool isOnTime = false;

    bool canEnter = hasAdmitCard && isOnTime;
    bool canEnterEither = hasAdmitCard || isOnTime;
    bool isLate = !isOnTime;

    printf("Can enter (card AND on time): %d\n", canEnter);
    printf("Can enter (card OR on time): %d\n", canEnterEither);
    printf("Is late (NOT on time): %d\n", isLate);

    return 0;
}
