# Personal Expense Tracker (C Project)

A small console project that tracks daily expenses step by step.
It practises the C topics already learned: variables, data types, arrays,
loops, if-else and switch-case.

## Build Plan

- [x] **Step 1:** Add expenses (name, category, amount) and display them with the total — `01_add_expense.c`
- [ ] **Step 2:** Total spending by category — `02_total_by_category.c`
- [ ] **Step 3:** Monthly summary — `03_monthly_summary.c`
- [ ] **Step 4:** Highest expense and search — `04_highest_expense.c`
- [ ] **Step 5:** Final menu-driven program — `05_expense_tracker_final.c`

## Concepts Practised

- Arrays and loops with arrays
- Later steps: if-else for category checks, switch-case menu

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
