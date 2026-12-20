/*
    Student Result Sheet - Step 5: Menu-Driven Final Program
    ----------------------------------------------------------
    The final step combines everything learned so far:
      - many students stored in arrays (Step 3)
      - total, percentage and grade (Step 2)
      - class statistics: highest, lowest, average (Step 4)
      - NEW: search a student by roll number
      - NEW: choose an option from a menu (switch-case)

    This demo uses sample data and sample menu choices, so it
    runs without typing anything. In the real version, read the
    choice with scanf:
        printf("Enter choice: ");
        scanf("%d", &choice);
    and repeat the menu in a while loop until choice is 0.
*/

#include <stdio.h>

#define STUDENTS 5
#define SUBJECTS 5

/* Grade from percentage (Step 2). Returns a short text like "A+". */
const char *getGrade(double percentage)
{
    if (percentage >= 80) return "A+";
    if (percentage >= 70) return "A";
    if (percentage >= 60) return "A-";
    if (percentage >= 50) return "B";
    if (percentage >= 40) return "C";
    if (percentage >= 33) return "D";
    return "F";
}

int main(void)
{
    char names[STUDENTS][20] = {"Rahim", "Karim", "Fatema", "Ayesha", "Tanvir"};
    int rolls[STUDENTS] = {12, 5, 8, 3, 20};

    /* Marks: Bangla, English, Math, Science, ICT (each out of 100) */
    int marks[STUDENTS][SUBJECTS] = {
        {85, 78, 92, 88, 95},   /* Rahim  = 438 */
        {70, 65, 72, 68, 74},   /* Karim  = 349 */
        {95, 92, 98, 94, 90},   /* Fatema = 469 */
        {55, 60, 52, 58, 58},   /* Ayesha = 283 */
        {40, 45, 38, 42, 43}    /* Tanvir = 208 */
    };

    /* Sample menu choices for the demo run.
       Real program: scanf("%d", &choice); inside a while loop. */
    int demo_choices[] = {1, 2, 3, 0};
    int search_roll = 8;   /* demo: search for roll 8 (Fatema) */

    printf("=== Student Result Sheet (Final) ===\n");
    printf("1. Show all results\n");
    printf("2. Search by roll\n");
    printf("3. Class statistics\n");
    printf("0. Exit\n");

    for (int c = 0; c < 4; c++)
    {
        int choice = demo_choices[c];
        printf("\n--- Choice: %d ---\n", choice);

        switch (choice)
        {
        case 1:
            printf("%-10s %-6s %-6s %-11s %s\n",
                   "Name", "Roll", "Total", "Percentage", "Grade");
            for (int i = 0; i < STUDENTS; i++)
            {
                int total = 0;
                for (int j = 0; j < SUBJECTS; j++)
                    total += marks[i][j];
                double percentage = total * 100.0 / (SUBJECTS * 100);
                printf("%-10s %-6d %-6d %8.2f%%   %s\n",
                       names[i], rolls[i], total, percentage,
                       getGrade(percentage));
            }
            break;

        case 2: {
            int found = -1;
            for (int i = 0; i < STUDENTS; i++)
            {
                if (rolls[i] == search_roll)
                {
                    found = i;
                    break;
                }
            }
            if (found == -1)
            {
                printf("Roll %d not found.\n", search_roll);
            }
            else
            {
                int total = 0;
                for (int j = 0; j < SUBJECTS; j++)
                    total += marks[found][j];
                double percentage = total * 100.0 / (SUBJECTS * 100);
                printf("Found: %s (Roll %d) - Total %d / %d, %.2f%%, Grade %s\n",
                       names[found], rolls[found], total, SUBJECTS * 100,
                       percentage, getGrade(percentage));
            }
            break;
        }

        case 3: {
            int highest = 0, lowest = SUBJECTS * 100, sum = 0;
            int highest_index = 0, lowest_index = 0;
            for (int i = 0; i < STUDENTS; i++)
            {
                int total = 0;
                for (int j = 0; j < SUBJECTS; j++)
                    total += marks[i][j];
                sum += total;
                if (total > highest) { highest = total; highest_index = i; }
                if (total < lowest)  { lowest = total;  lowest_index = i; }
            }
            printf("Highest total  : %d / %d (%s, Roll %d)\n",
                   highest, SUBJECTS * 100,
                   names[highest_index], rolls[highest_index]);
            printf("Lowest total   : %d / %d (%s, Roll %d)\n",
                   lowest, SUBJECTS * 100,
                   names[lowest_index], rolls[lowest_index]);
            printf("Class average  : %.2f / %d\n",
                   (double)sum / STUDENTS, SUBJECTS * 100);
            break;
        }

        case 0:
            printf("Goodbye!\n");
            break;

        default:
            printf("Invalid choice.\n");
        }
    }

    return 0;
}
