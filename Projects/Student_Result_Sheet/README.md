# Student Result Sheet (C Project)

A small console project that builds a student result sheet step by step.
It practises the C topics already learned: variables, data types, arrays,
loops, if-else and switch-case.

## Build Plan

- [x] **Step 1:** Take one student's name, roll and marks of 5 subjects as input, and display them — `01_student_input_display.c`
- [x] **Step 2:** Calculate total marks, percentage and grade (A+, A, A-, B, C, D, F) using if-else — `02_total_percentage_grade.c`
- [x] **Step 3:** Handle many students with arrays — a full class result sheet — `03_many_students_arrays.c`
- [x] **Step 4:** Class statistics — highest total, lowest total and class average — `04_class_statistics.c`
- [x] **Step 5:** Final program with a menu (show the sheet, search by roll, class statistics) using switch-case — `05_student_result_sheet_final.c`

## Subjects

Bangla, English, Math, Science, ICT — each out of 100.

## Concepts Practised

- Variables and data types (`03`, `04`)
- Arrays and loops with arrays (`11`, `13`)
- Later steps: if-else grading (`09`), switch-case menu (`10`)

## How to Run

```bash
gcc 01_student_input_display.c -o result
./result
```

Example input and output (Step 1):

```
Name: Rahim
Roll: 12
Marks:
  Bangla   : 85
  English  : 78
  Math     : 92
  Science  : 88
  ICT      : 95
```

Step 2 runs with sample data (no typing needed):

```bash
gcc 02_total_percentage_grade.c -o result
./result
```

```
----- Result Sheet -----
Name      : Rahim
Roll      : 12
Bangla    : 85
English   : 78
Math      : 92
Science   : 88
ICT       : 95
Total     : 438 / 500
Percentage: 87.60%
Grade     : A+
```

Step 3 shows many students at once using arrays (sample data, no typing needed):

```bash
gcc 03_many_students_arrays.c -o result
./result
```

```
---------- Class Result Sheet ----------
Name       Roll   Total  Percentage  Grade
----------------------------------------
Rahim      12     438        87.60%   A+
Karim      5      349        69.80%   A-
Fatema     8      469        93.80%   A+
Ayesha     3      283        56.60%   B
Tanvir     20     208        41.60%   C
----------------------------------------
Total students: 5
```

Step 4 finds the highest total, lowest total and class average (sample data, no typing needed):

```bash
gcc 04_class_statistics.c -o result
./result
```

```
---------- Class Statistics ----------
Total students : 5
Highest total  : 469 / 500 (Fatema, Roll 8)
Lowest total   : 208 / 500 (Tanvir, Roll 20)
Class average  : 349.40 / 500
Average percent: 69.88%
```

Step 5 is the final menu-driven program (sample data and sample menu choices, no typing needed):

```bash
gcc 05_student_result_sheet_final.c -o result
./result
```

```
=== Student Result Sheet (Final) ===
1. Show all results
2. Search by roll
3. Class statistics
0. Exit

--- Choice: 2 ---
Found: Fatema (Roll 8) - Total 469 / 500, 93.80%, Grade A+
```

Project complete: all 5 steps done. Next project: Personal Expense Tracker.
