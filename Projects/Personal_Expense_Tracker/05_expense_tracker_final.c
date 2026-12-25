/*
 * Personal Expense Tracker - Step 5: Menu-Driven Final Program
 * ----------------------------------------------------------------
 * What this final step does:
 *   - Brings every earlier step together behind one menu.
 *   - Menu options:
 *       1. Display all expenses          (Step 1)
 *       2. Add a new expense             (Step 1)
 *       3. Total spending by category    (Step 2)
 *       4. Highest expense and search    (Step 4)
 *       5. Grand total and average
 *       0. Exit
 *   - A switch-case reads the chosen option and runs only that
 *     part of the program, then the menu is shown again.
 *
 * Concepts practised:
 *   - switch-case for a menu
 *   - A do-while style loop that keeps showing the menu
 *     until the user chooses 0 (Exit)
 *   - Arrays, loops, if-else and strcmp() from earlier steps
 *   - Adding a new item at the end of the arrays (count++)
 *
 * Note: Sample data and sample menu choices are used so the
 * program runs without typing anything. In a real version the
 * choice would come from the user like this:
 *
 *   int choice;
 *   printf("Enter your choice: ");
 *   scanf("%d", &choice);
 *
 * and a new expense would be read with scanf() the same way.
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    /* Sample expenses: name, category and amount in Taka.
       The arrays have room for 20 expenses, so new ones can
       be added at the end. */
    char names[20][30] = {"Bus fare", "Lunch", "Notebook", "Tea",
                          "Rickshaw", "Mobile recharge", "Snacks", "Pen"};
    char categories[20][20] = {"Transport", "Food", "Education", "Food",
                               "Transport", "Mobile", "Food", "Education"};
    float amounts[20] = {60.0, 150.0, 120.0, 30.0,
                         40.0, 200.0, 50.0, 20.0};
    int count = 8;

    /* Sample menu choices, as if the user typed them one by one:
       display, add, category totals, highest + search,
       grand total, then exit. */
    int demo_choices[6] = {1, 2, 3, 4, 5, 0};
    int choice;

    printf("===== Personal Expense Tracker =====\n");

    for (int turn = 0; turn < 6; turn++)
    {
        printf("\n---------- Menu ----------\n");
        printf("1. Display all expenses\n");
        printf("2. Add a new expense\n");
        printf("3. Total spending by category\n");
        printf("4. Highest expense and search\n");
        printf("5. Grand total and average\n");
        printf("0. Exit\n");

        choice = demo_choices[turn];
        printf("Enter your choice: %d\n", choice);

        switch (choice)
        {
        case 1:
            /* Display all expenses (Step 1) */
            printf("\n---------- My Expenses ----------\n");
            printf("%-3s %-18s %-12s %10s\n",
                   "No.", "Expense", "Category", "Amount");
            printf("-----------------------------------------------\n");
            for (int i = 0; i < count; i++)
            {
                printf("%-3d %-18s %-12s %10.2f\n",
                       i + 1, names[i], categories[i], amounts[i]);
            }
            printf("-----------------------------------------------\n");
            printf("Total expenses: %d\n", count);
            break;

        case 2:
            /* Add a new expense at the end of the arrays.
               strcpy() copies the new name and category in. */
            if (count < 20)
            {
                strcpy(names[count], "Coffee");
                strcpy(categories[count], "Food");
                amounts[count] = 80.0;
                count++;
                printf("\nAdded: Coffee (Food) - 80.00 Tk\n");
                printf("Total expenses now: %d\n", count);
            }
            else
            {
                printf("\nExpense list is full!\n");
            }
            break;

        case 3:
        {
            /* Total spending by category (Step 2) */
            float food = 0.0, transport = 0.0;
            float education = 0.0, mobile = 0.0;

            for (int i = 0; i < count; i++)
            {
                if (strcmp(categories[i], "Food") == 0)
                {
                    food = food + amounts[i];
                }
                else if (strcmp(categories[i], "Transport") == 0)
                {
                    transport = transport + amounts[i];
                }
                else if (strcmp(categories[i], "Education") == 0)
                {
                    education = education + amounts[i];
                }
                else if (strcmp(categories[i], "Mobile") == 0)
                {
                    mobile = mobile + amounts[i];
                }
            }

            printf("\nTotal by category:\n");
            printf("  Food      : %8.2f Tk\n", food);
            printf("  Transport : %8.2f Tk\n", transport);
            printf("  Education : %8.2f Tk\n", education);
            printf("  Mobile    : %8.2f Tk\n", mobile);
            break;
        }

        case 4:
        {
            /* Highest expense and search by category (Step 4) */
            int highest_index = 0;
            char search_category[20] = "Food";
            int matches = 0;
            float search_total = 0.0;

            for (int i = 1; i < count; i++)
            {
                if (amounts[i] > amounts[highest_index])
                {
                    highest_index = i;
                }
            }
            printf("\nHighest expense: %s (%s) - %.2f Tk\n",
                   names[highest_index], categories[highest_index],
                   amounts[highest_index]);

            printf("Search by category: \"%s\"\n", search_category);
            for (int i = 0; i < count; i++)
            {
                if (strcmp(categories[i], search_category) == 0)
                {
                    printf("  %d. %s (%s) - %.2f Tk\n",
                           i + 1, names[i], categories[i], amounts[i]);
                    matches++;
                    search_total = search_total + amounts[i];
                }
            }
            printf("  Found %d expense(s), total spent: %.2f Tk\n",
                   matches, search_total);
            break;
        }

        case 5:
        {
            /* Grand total and average expense */
            float total = 0.0;

            for (int i = 0; i < count; i++)
            {
                total = total + amounts[i];
            }
            printf("\nGrand total    : %.2f Tk\n", total);
            printf("Total expenses : %d\n", count);
            printf("Average expense: %.2f Tk\n", total / count);
            break;
        }

        case 0:
            printf("\nThank you for using Personal Expense Tracker!\n");
            break;

        default:
            printf("\nInvalid choice. Please try again.\n");
            break;
        }
    }

    return 0;
}
