/*
 * Personal Expense Tracker - Step 2: Total Spending by Category
 * ---------------------------------------------------------------
 * What this step does:
 *   - Uses the same sample expenses from Step 1, plus a few more.
 *   - Adds up the amount for each category separately
 *     (Food, Transport, Education and Mobile).
 *   - Shows each category total, its share of the whole spending,
 *     and the grand total.
 *
 * Concepts practised:
 *   - Arrays and a for loop over the expenses
 *   - if-else with strcmp() to check which category an expense is
 *   - Separate running-total variables for each category
 *
 * Note: Sample data is used so the program runs without typing anything.
 * To take input from the user instead, you could use scanf like this:
 *
 *   char category[20];
 *   float amount;
 *   printf("Category: ");
 *   scanf("%s", category);
 *   printf("Amount (Tk): ");
 *   scanf("%f", &amount);
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    /* Sample expenses: name, category and amount in Taka */
    char names[8][30] = {"Bus fare", "Lunch", "Notebook", "Mobile recharge",
                         "Tea", "Rickshaw", "Pen", "Snacks"};
    char categories[8][20] = {"Transport", "Food", "Education", "Mobile",
                              "Food", "Transport", "Education", "Food"};
    float amounts[8] = {60.0, 150.0, 120.0, 200.0,
                        30.0, 40.0, 20.0, 50.0};
    int count = 8;

    float food_total = 0.0;
    float transport_total = 0.0;
    float education_total = 0.0;
    float mobile_total = 0.0;
    float grand_total = 0.0;

    printf("---------- My Expenses ----------\n");
    printf("%-3s %-18s %-12s %10s\n", "No.", "Expense", "Category", "Amount");
    printf("---------------------------------\n");

    for (int i = 0; i < count; i++)
    {
        printf("%-3d %-18s %-12s %10.2f\n", i + 1, names[i], categories[i], amounts[i]);

        if (strcmp(categories[i], "Food") == 0)
        {
            food_total = food_total + amounts[i];
        }
        else if (strcmp(categories[i], "Transport") == 0)
        {
            transport_total = transport_total + amounts[i];
        }
        else if (strcmp(categories[i], "Education") == 0)
        {
            education_total = education_total + amounts[i];
        }
        else if (strcmp(categories[i], "Mobile") == 0)
        {
            mobile_total = mobile_total + amounts[i];
        }

        grand_total = grand_total + amounts[i];
    }

    printf("---------------------------------\n");
    printf("Total by category:\n");
    printf("  Food      : %8.2f Tk (%.1f%%)\n", food_total,
           food_total * 100.0 / grand_total);
    printf("  Transport : %8.2f Tk (%.1f%%)\n", transport_total,
           transport_total * 100.0 / grand_total);
    printf("  Education : %8.2f Tk (%.1f%%)\n", education_total,
           education_total * 100.0 / grand_total);
    printf("  Mobile    : %8.2f Tk (%.1f%%)\n", mobile_total,
           mobile_total * 100.0 / grand_total);
    printf("---------------------------------\n");
    printf("Grand total : %.2f Tk\n", grand_total);

    return 0;
}
