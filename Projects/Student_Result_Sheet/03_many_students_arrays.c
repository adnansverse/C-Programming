/*
 * Student Result Sheet - Step 3: Many Students Using Arrays
 * ------------------------------------------------------------
 * Builds on Step 2 (total, percentage and grade for ONE student).
 * New in this step:
 *   1. Parallel arrays hold many students at once:
 *        names[i], rolls[i] and marks[i][subject]
 *   2. A for loop visits every student, one row at a time.
 *   3. A nested loop adds up the 5 subject marks of each student,
 *      then the same if-else ladder from Step 2 gives the grade.
 *
 * This demo uses sample data for 5 students, so it runs without
 * typing anything. To take input from the keyboard instead, fill
 * the arrays with scanf inside a loop, for example:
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
    /* Sample data: 5 students, 5 subjects each (out of 100).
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

    printf("---------- Class Result Sheet ----------\n");
    printf("%-10s %-6s %-6s %-11s %s\n",
           "Name", "Roll", "Total", "Percentage", "Grade");
    printf("----------------------------------------\n");

    /* Outer loop: one student per turn. */
    for (int i = 0; i < STUDENT_COUNT; i++) {
        /* Inner loop: add this student's 5 subject marks. */
        int total = 0;
        for (int j = 0; j < SUBJECT_COUNT; j++) {
            total += marks[i][j];
        }

        /* 5 subjects, each out of 100, so divide by 5. */
        float percentage = total / 5.0f;

        /* Same grade ladder as Step 2. */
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

        printf("%-10s %-6d %-6d %9.2f%%   %s\n",
               names[i], rolls[i], total, percentage, grade);
    }

    printf("----------------------------------------\n");
    printf("Total students: %d\n", STUDENT_COUNT);

    return 0;
}
