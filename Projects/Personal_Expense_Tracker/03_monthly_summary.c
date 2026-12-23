/*
 * Personal Expense Tracker - Step 3: Monthly Summary
 * -----------------------------------------------------
 * What this step does:
 *   - Uses sample expenses from three months (October, November
 *     and December), each expense now also has a month number.
 *   - Adds up the total spent in each month separately.
 *   - Shows how many expenses each month had, the average
 *     expense for that month, and which month cost the most.
 *   - Finally shows the grand total of all three months.
 *
 * Concepts practised:
 *   - Arrays and a for loop over the expenses
 *   - if-else to check which month an expense belongs to
 *   - Separate running-total and counter variables per month
 *   - Comparing totals with if-else to find the highest month
 *
 * Note: Sample data is used so the program runs without typing anything.
 * To take input from the user instead, you could use scanf like this:
 *
 *   int month;
 *   float amount;
 *   printf("Month (10 = October, 11 = November, 12 = December): ");
 *   scanf("%d", &month);
 *   printf("Amount (Tk): ");
 *   scanf("%f", &amount);
 */

#include <stdio.h>

int main(void)
{
    /* Sample expenses: name, category, month number and amount in Taka */
    char names[12][30] = {"Bus fare", "Lunch", "Notebook", "Tea",
                          "Rickshaw", "Mobile recharge", "Snacks", "Pen",
                          "Bus fare", "Lunch", "Exam fee", "Tea"};
    char categories[12][20] = {"Transport", "Food", "Education", "Food",
                               "Transport", "Mobile", "Food", "Education",
                               "Transport", "Food", "Education", "Food"};
    int months[12] = {10, 10, 10, 10,
                      11, 11, 11, 11,
                      12, 12, 12, 12};
    float amounts[12] = {60.0, 150.0, 120.0, 30.0,
                         40.0, 200.0, 50.0, 20.0,
                         60.0, 180.0, 500.0, 30.0};
    int count = 12;

    float october_total = 0.0;
    float november_total = 0.0;
    float december_total = 0.0;
    int october_count = 0;
    int november_count = 0;
    int december_count = 0;
    float grand_total = 0.0;

    printf("---------- My Expenses ----------\n");
    printf("%-3s %-18s %-12s %-6s %10s\n",
           "No.", "Expense", "Category", "Month", "Amount");
    printf("-----------------------------------------------\n");

    for (int i = 0; i < count; i++)
    {
        printf("%-3d %-18s %-12s %-6d %10.2f\n",
               i + 1, names[i], categories[i], months[i], amounts[i]);

        if (months[i] == 10)
        {
            october_total = october_total + amounts[i];
            october_count++;
        }
        else if (months[i] == 11)
        {
            november_total = november_total + amounts[i];
            november_count++;
        }
        else if (months[i] == 12)
        {
            december_total = december_total + amounts[i];
            december_count++;
        }

        grand_total = grand_total + amounts[i];
    }

    printf("-----------------------------------------------\n");
    printf("Monthly summary:\n");
    printf("  October  : %8.2f Tk (%d expenses, average %.2f Tk)\n",
           october_total, october_count, october_total / october_count);
    printf("  November : %8.2f Tk (%d expenses, average %.2f Tk)\n",
           november_total, november_count, november_total / november_count);
    printf("  December : %8.2f Tk (%d expenses, average %.2f Tk)\n",
           december_total, december_count, december_total / december_count);
    printf("-----------------------------------------------\n");

    /* Find the month with the highest total */
    if (october_total >= november_total && october_total >= december_total)
    {
        printf("Highest spending month: October (%.2f Tk)\n", october_total);
    }
    else if (november_total >= december_total)
    {
        printf("Highest spending month: November (%.2f Tk)\n", november_total);
    }
    else
    {
        printf("Highest spending month: December (%.2f Tk)\n", december_total);
    }

    printf("Grand total (3 months): %.2f Tk\n", grand_total);

    return 0;
}
