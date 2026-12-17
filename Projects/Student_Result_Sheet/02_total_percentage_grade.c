/*
 * Student Result Sheet - Step 2: Total, Percentage & Grade
 * ---------------------------------------------------------
 * Builds on Step 1 (one student's name, roll and 5 subject marks).
 * New in this step:
 *   1. Total marks      = sum of the 5 subjects
 *   2. Percentage       = total / 5   (each subject is out of 100)
 *   3. Grade (if-else)  = A+ / A / A- / B / C / D / F from percentage
 *
 * This demo uses sample data so it runs without typing anything.
 * To take input from the keyboard instead, replace the sample
 * values below with scanf, for example:
 *
 *     char name[50];
 *     int roll;
 *     printf("Enter student name: ");
 *     scanf("%49s", name);
 *     printf("Enter roll number: ");
 *     scanf("%d", &roll);
 *     printf("Enter Bangla mark: ");
 *     scanf("%d", &bangla);   // ... and so on for the other subjects
 */

#include <stdio.h>

int main(void)
{
    /* Sample data for one student (Step 1 took these as input). */
    char name[] = "Rahim";
    int roll = 12;
    int bangla = 85;
    int english = 78;
    int math = 92;
    int science = 88;
    int ict = 95;

    /* 1. Total marks */
    int total = bangla + english + math + science + ict;

    /* 2. Percentage: 5 subjects, each out of 100, so divide by 5.
       5.0 (not 5) keeps the decimal part. */
    float percentage = total / 5.0f;

    /* 3. Grade from percentage, using an if-else ladder */
    const char *grade;
    if (percentage >= 80)
        grade = "A+";
    else if (percentage >= 70)
        grade = "A";
    else if (percentage >= 60)
        grade = "A-";
    else if (percentage >= 50)
        grade = "B";
    else if (percentage >= 40)
        grade = "C";
    else if (percentage >= 33)
        grade = "D";
    else
        grade = "F";

    printf("----- Result Sheet -----\n");
    printf("Name      : %s\n", name);
    printf("Roll      : %d\n", roll);
    printf("Bangla    : %d\n", bangla);
    printf("English   : %d\n", english);
    printf("Math      : %d\n", math);
    printf("Science   : %d\n", science);
    printf("ICT       : %d\n", ict);
    printf("Total     : %d / 500\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade     : %s\n", grade);

    return 0;
}
