/*
 * Personal Expense Tracker - Step 4: Highest Expense and Search
 * ----------------------------------------------------------------
 * What this step does:
 *   - Shows the same sample expenses as Step 3.
 *   - Finds the single highest expense (and the lowest one too)
 *     by scanning the amounts array.
 *   - Searches the expenses by name: every expense whose name
 *     matches the search word is shown, with a match count
 *     and the total spent on that item.
 *   - Also searches by category, so all Food expenses (for
 *     example) can be listed together with their total.
 *
 * Concepts practised:
 *   - Arrays and a for loop over the expenses
 *   - Remembering the index of the highest / lowest value
 *     found so far (the classic "find the maximum" pattern)
 *   - strcmp() from <string.h> to compare two strings
 *   - A found-flag / counter to report "not found" cleanly
 *
 * Note: Sample data is used so the program runs without typing anything.
 * To take the search word from the user instead, you could use
 * scanf like this:
 *
 *   char search[30];
 *   printf("Search expense name: ");
 *   scanf("%29s", search);
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    /* Sample expenses: name, category and amount in Taka */
    char names[12][30] = {"Bus fare", "Lunch", "Notebook", "Tea",
                          "Rickshaw", "Mobile recharge", "Snacks", "Pen",
                          "Bus fare", "Lunch", "Exam fee", "Tea"};
    char categories[12][20] = {"Transport", "Food", "Education", "Food",
                               "Transport", "Mobile", "Food", "Education",
                               "Transport", "Food", "Education", "Food"};
    float amounts[12] = {60.0, 150.0, 120.0, 30.0,
                         40.0, 200.0, 50.0, 20.0,
                         60.0, 180.0, 500.0, 30.0};
    int count = 12;

    printf("---------- My Expenses ----------\n");
    printf("%-3s %-18s %-12s %10s\n",
           "No.", "Expense", "Category", "Amount");
    printf("-----------------------------------------------\n");

    for (int i = 0; i < count; i++)
    {
        printf("%-3d %-18s %-12s %10.2f\n",
               i + 1, names[i], categories[i], amounts[i]);
    }

    printf("-----------------------------------------------\n");

    /* Find the highest and lowest expense:
       start by assuming the first expense is both, then let
       every bigger (or smaller) amount take its place. We keep
       the INDEX, so we can also print the name and category. */
    int highest_index = 0;
    int lowest_index = 0;

    for (int i = 1; i < count; i++)
    {
        if (amounts[i] > amounts[highest_index])
        {
            highest_index = i;
        }
        if (amounts[i] < amounts[lowest_index])
        {
            lowest_index = i;
        }
    }

    printf("Highest expense: %s (%s) - %.2f Tk\n",
           names[highest_index], categories[highest_index],
           amounts[highest_index]);
    printf("Lowest expense : %s (%s) - %.2f Tk\n",
           names[lowest_index], categories[lowest_index],
           amounts[lowest_index]);
    printf("-----------------------------------------------\n");

    /* Search by name: strcmp(a, b) returns 0 when a and b are
       exactly the same string. */
    char search_name[30] = "Tea";
    int name_matches = 0;
    float name_total = 0.0;

    printf("Search by name: \"%s\"\n", search_name);
    for (int i = 0; i < count; i++)
    {
        if (strcmp(names[i], search_name) == 0)
        {
            printf("  %d. %s (%s) - %.2f Tk\n",
                   i + 1, names[i], categories[i], amounts[i]);
            name_matches++;
            name_total = name_total + amounts[i];
        }
    }
    if (name_matches == 0)
    {
        printf("  No expense found with this name.\n");
    }
    else
    {
        printf("  Found %d time(s), total spent: %.2f Tk\n",
               name_matches, name_total);
    }
    printf("-----------------------------------------------\n");

    /* Search by category, the same way */
    char search_category[20] = "Food";
    int category_matches = 0;
    float category_total = 0.0;

    printf("Search by category: \"%s\"\n", search_category);
    for (int i = 0; i < count; i++)
    {
        if (strcmp(categories[i], search_category) == 0)
        {
            printf("  %d. %s (%s) - %.2f Tk\n",
                   i + 1, names[i], categories[i], amounts[i]);
            category_matches++;
            category_total = category_total + amounts[i];
        }
    }
    if (category_matches == 0)
    {
        printf("  No expense found in this category.\n");
    }
    else
    {
        printf("  Found %d expense(s), total spent: %.2f Tk\n",
               category_matches, category_total);
    }

    return 0;
}
