# Contact Book (C Project)

A small console project that stores contacts step by step.
It practises the C topics already learned: variables, data types, arrays,
loops, if-else and switch-case.

## Build Plan

- [x] **Step 1:** Add contacts (name, phone, email) and display them — `01_add_contact.c`
- [ ] **Step 2:** Search a contact by name — `02_search_contact.c`
- [ ] **Step 3:** Update and delete a contact — `03_update_delete_contact.c`
- [ ] **Step 4:** Sort contacts by name — `04_sort_contacts.c`
- [ ] **Step 5:** Final menu-driven program — `05_contact_book_final.c`

## Concepts Practised

- 2D char arrays for contact names, phone numbers and emails
- `strcpy()` to add a new contact in the next free row, with a count variable

## How to Run

Step 1 runs with sample data (no typing needed):

```bash
gcc 01_add_contact.c -o contacts
./contacts
```

```
---------- My Contacts ----------
No. Name             Phone          Email
----------------------------------------------------
1   Rahim Uddin      01712345678    rahim@example.com
2   Karim Ahmed      01812345678    karim@example.com
3   Fatema Begum     01912345678    fatema@example.com
4   Tanvir Hasan     01612345678    tanvir@example.com
5   Nusrat Jahan     01512345678    nusrat@example.com
----------------------------------------------------
Total contacts: 5
```
