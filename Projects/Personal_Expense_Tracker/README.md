# Personal Expense Tracker (C Project)

A small console project that tracks daily expenses step by step.
It practises the C topics already learned: variables, data types, arrays,
loops, if-else and switch-case.

## Build Plan

- [x] **Step 1:** Add expenses (name, category, amount) and display them with the total — `01_add_expense.c`
- [x] **Step 2:** Total spending by category — `02_total_by_category.c`
- [x] **Step 3:** Monthly summary — `03_monthly_summary.c`
- [x] **Step 4:** Highest expense and search — `04_highest_expense.c`
- [x] **Step 5:** Final menu-driven program — `05_expense_tracker_final.c`

## Concepts Practised

- Arrays and loops with arrays
- if-else with `strcmp()` to check an expense category
- if-else on a month number to group expenses by month, with per-month
  totals, counts and averages
- Finding the highest / lowest expense by remembering the index of the
  biggest value found so far, and searching by name or category with
  `strcmp()` and a match counter
- switch-case menu that brings every step together: display, add,
  category totals, highest expense and search, grand total and average

## How to Run

Step 1 runs with sample data (no typing needed):

```bash
gcc 01_add_expense.c -o expense
./expense
```

```
---------- My Expenses ----------
No. Expense            Category         Amount
---------------------------------
1   Bus fare           Transport         60.00
2   Lunch              Food             150.00
3   Notebook           Education        120.00
4   Mobile recharge    Mobile           200.00
5   Tea                Food              30.00
---------------------------------
Total expenses: 5
Total spent   : 560.00 Tk
```

Step 2 also runs with sample data (no typing needed):

```bash
gcc 02_total_by_category.c -o expense
./expense
```

```
---------- My Expenses ----------
No. Expense            Category         Amount
---------------------------------
1   Bus fare           Transport         60.00
2   Lunch              Food             150.00
3   Notebook           Education        120.00
4   Mobile recharge    Mobile           200.00
5   Tea                Food              30.00
6   Rickshaw          Transport         40.00
7   Pen               Education         20.00
8   Snacks            Food              50.00
---------------------------------
Total by category:
  Food      :   230.00 Tk (34.3%)
  Transport :   100.00 Tk (14.9%)
  Education :   140.00 Tk (20.9%)
  Mobile    :   200.00 Tk (29.9%)
---------------------------------
Grand total : 670.00 Tk
```

Step 3 also runs with sample data (no typing needed):

```bash
gcc 03_monthly_summary.c -o expense
./expense
```

```
---------- My Expenses ----------
No. Expense            Category     Month      Amount
-----------------------------------------------
1   Bus fare           Transport    10          60.00
2   Lunch              Food         10         150.00
3   Notebook           Education    10         120.00
4   Tea                Food         10          30.00
5   Rickshaw           Transport    11          40.00
6   Mobile recharge    Mobile       11         200.00
7   Snacks             Food         11          50.00
8   Pen                Education    11          20.00
9   Bus fare           Transport    12          60.00
10  Lunch              Food         12         180.00
11  Exam fee           Education    12         500.00
12  Tea                Food         12          30.00
-----------------------------------------------
Monthly summary:
  October  :   360.00 Tk (4 expenses, average 90.00 Tk)
  November :   310.00 Tk (4 expenses, average 77.50 Tk)
  December :   770.00 Tk (4 expenses, average 192.50 Tk)
-----------------------------------------------
Highest spending month: December (770.00 Tk)
Grand total (3 months): 1440.00 Tk
```

Step 4 also runs with sample data (no typing needed):

```bash
gcc 04_highest_expense.c -o expense
./expense
```

```
---------- My Expenses ----------
No. Expense            Category         Amount
-----------------------------------------------
1   Bus fare           Transport         60.00
2   Lunch              Food             150.00
3   Notebook           Education        120.00
4   Tea                Food              30.00
5   Rickshaw           Transport         40.00
6   Mobile recharge    Mobile           200.00
7   Snacks             Food              50.00
8   Pen                Education         20.00
9   Bus fare           Transport         60.00
10  Lunch              Food             180.00
11  Exam fee           Education        500.00
12  Tea                Food              30.00
-----------------------------------------------
Highest expense: Exam fee (Education) - 500.00 Tk
Lowest expense : Pen (Education) - 20.00 Tk
-----------------------------------------------
Search by name: "Tea"
  4. Tea (Food) - 30.00 Tk
  12. Tea (Food) - 30.00 Tk
  Found 2 time(s), total spent: 60.00 Tk
-----------------------------------------------
Search by category: "Food"
  2. Lunch (Food) - 150.00 Tk
  4. Tea (Food) - 30.00 Tk
  7. Snacks (Food) - 50.00 Tk
  10. Lunch (Food) - 180.00 Tk
  12. Tea (Food) - 30.00 Tk
  Found 5 expense(s), total spent: 440.00 Tk
```

Step 5 (final) also runs with sample data and sample menu choices
(1, 2, 3, 4, 5, 0 — no typing needed):

```bash
gcc 05_expense_tracker_final.c -o expense
./expense
```

```
===== Personal Expense Tracker =====

---------- Menu ----------
1. Display all expenses
2. Add a new expense
3. Total spending by category
4. Highest expense and search
5. Grand total and average
0. Exit
Enter your choice: 1
...
Added: Coffee (Food) - 80.00 Tk
...
Total by category:
  Food      :   310.00 Tk
  Transport :   100.00 Tk
  Education :   140.00 Tk
  Mobile    :   200.00 Tk
...
Highest expense: Mobile recharge (Mobile) - 200.00 Tk
...
Grand total    : 750.00 Tk
Total expenses : 9
Average expense: 83.33 Tk
...
Thank you for using Personal Expense Tracker!
```

Project complete: all 5 steps done. 🎉
