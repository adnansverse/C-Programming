/*
 * Student Result Sheet - Step 4: Class Statistics
 * ------------------------------------------------------------
 * Builds on Step 3 (many students using arrays).
 * New in this step: one loop over the class finds
 *   1. the highest total (and who got it),
 *   2. the lowest total (and who got it), and
 *   3. the class average total.
 *
 * The trick: start by assuming the first student is both the
 * highest and the lowest, then compare every other student
 * against them. A running sum gives the average at the end.
 *
 * This demo uses the same sample data as Step 3, so it runs
 * without typing anything. To take input from the keyboard
 * instead, fill the arrays with scanf inside a loop, for
 * example:
 *
 *     for (i = 0; i < count; i++) {
 *         printf("Student %d name: ", i + 1);
 *         scanf("%49s", names[i]);
 *         printf("Roll: ");
 *         scanf("%d", &rolls[i]);
 *         for (j = 0; j < 5; j++) {
 *             printf("Mark of subject %d: ", j + 1);
 *             scanf("%d", &marks[i][j]);
 *         }
 *     }
 */

#include <stdio.h>

#define STUDENT_COUNT 5
#define SUBJECT_COUNT 5

int main(void)
{
    /* Sample data: same 5 students as Step 3.
       Subjects in order: Bangla, English, Math, Science, ICT. */
    char names[STUDENT_COUNT][50] = {
        "Rahim", "Karim", "Fatema", "Ayesha", "Tanvir"
    };
    int rolls[STUDENT_COUNT] = {12, 5, 8, 3, 20};
    int marks[STUDENT_COUNT][SUBJECT_COUNT] = {
        {85, 78, 92, 88, 95},   /* Rahim  */
        {70, 65, 72, 68, 74},   /* Karim  */
        {92, 90, 95, 94, 98},   /* Fatema */
        {55, 60, 48, 62, 58},   /* Ayesha */
        {40, 35, 45, 38, 50}    /* Tanvir */
    };

    /* First, work out each student's total (like Step 3)
       and store the totals in their own array. */
    int totals[STUDENT_COUNT];
    for (int i = 0; i < STUDENT_COUNT; i++) {
        totals[i] = 0;
        for (int j = 0; j < SUBJECT_COUNT; j++) {
            totals[i] += marks[i][j];
        }
    }

    /* Start by assuming student 0 is highest and lowest.
       Remember the index too, so we can print the name. */
    int highest = totals[0];
    int lowest = totals[0];
    int highest_index = 0;
    int lowest_index = 0;
    int sum = 0;

    /* One loop: add to the sum, and challenge the current
       highest / lowest with each student's total. */
    for (int i = 0; i < STUDENT_COUNT; i++) {
        sum += totals[i];

        if (totals[i] > highest) {
            highest = totals[i];
            highest_index = i;
        }
        if (totals[i] < lowest) {
            lowest = totals[i];
            lowest_index = i;
        }
    }

    /* Cast to float so the division keeps the decimal part. */
    float average = (float)sum / STUDENT_COUNT;

    printf("---------- Class Statistics ----------\n");
    printf("Total students : %d\n", STUDENT_COUNT);
    printf("Highest total  : %d / 500 (%s, Roll %d)\n",
           highest, names[highest_index], rolls[highest_index]);
    printf("Lowest total   : %d / 500 (%s, Roll %d)\n",
           lowest, names[lowest_index], rolls[lowest_index]);
    printf("Class average  : %.2f / 500\n", average);
    printf("Average percent: %.2f%%\n", average / 5.0f);

    return 0;
}
