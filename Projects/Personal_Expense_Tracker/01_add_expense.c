/*
 * Personal Expense Tracker - Step 1: Add and Display Expenses
 * ------------------------------------------------------------
 * What this step does:
 *   - Stores a few expenses in arrays (name, category and amount).
 *   - Displays all the expenses in a simple table.
 *   - Adds up the amounts and shows the total spent.
 *
 * Concepts practised:
 *   - Arrays (a 2D char array for names/categories, a float array for amounts)
 *   - for loop to print every expense
 *   - A running total variable
 *
 * Note: Sample data is used so the program runs without typing anything.
 * To take input from the user instead, you could use scanf like this:
 *
 *   char name[30];
 *   float amount;
 *   printf("Expense name: ");
 *   scanf("%s", name);
 *   printf("Amount (Tk): ");
 *   scanf("%f", &amount);
 */

#include <stdio.h>

int main(void)
{
    /* Sample expenses: name, category and amount in Taka */
    char names[5][30] = {"Bus fare", "Lunch", "Notebook", "Mobile recharge", "Tea"};
    char categories[5][20] = {"Transport", "Food", "Education", "Mobile", "Food"};
    float amounts[5] = {60.0, 150.0, 120.0, 200.0, 30.0};
    int count = 5;

    float total = 0.0;

    printf("---------- My Expenses ----------\n");
    printf("%-3s %-18s %-12s %10s\n", "No.", "Expense", "Category", "Amount");
    printf("---------------------------------\n");

    for (int i = 0; i < count; i++)
    {
        printf("%-3d %-18s %-12s %10.2f\n", i + 1, names[i], categories[i], amounts[i]);
        total = total + amounts[i];
    }

    printf("---------------------------------\n");
    printf("Total expenses: %d\n", count);
    printf("Total spent   : %.2f Tk\n", total);

    return 0;
}
