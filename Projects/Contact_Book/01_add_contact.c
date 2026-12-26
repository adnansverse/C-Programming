/*
 * Contact Book - Step 1: Add and Display Contacts
 * ------------------------------------------------
 * What this step does:
 *   - Stores a few contacts in arrays (name, phone number and email).
 *   - Adds one new contact at the end of the list.
 *   - Displays all the contacts in a simple table.
 *
 * Concepts practised:
 *   - 2D char arrays (one row for each contact's text)
 *   - strcpy() from <string.h> to copy text into an array
 *   - for loop to print every contact
 *   - Keeping a count variable so we know where the next contact goes
 *
 * Note: Sample data is used so the program runs without typing anything.
 * To take input from the user instead, you could use scanf like this:
 *
 *   char name[30];
 *   char phone[20];
 *   printf("Contact name: ");
 *   scanf("%s", name);
 *   printf("Phone number: ");
 *   scanf("%s", phone);
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    /* Room for up to 10 contacts; we start with 4 sample contacts */
    char names[10][30] = {"Rahim Uddin", "Karim Ahmed", "Fatema Begum", "Tanvir Hasan"};
    char phones[10][20] = {"01712345678", "01812345678", "01912345678", "01612345678"};
    char emails[10][40] = {"rahim@example.com", "karim@example.com",
                           "fatema@example.com", "tanvir@example.com"};
    int count = 4;

    /* Add one new contact in the next free row */
    strcpy(names[count], "Nusrat Jahan");
    strcpy(phones[count], "01512345678");
    strcpy(emails[count], "nusrat@example.com");
    count++;

    printf("---------- My Contacts ----------\n");
    printf("%-3s %-16s %-14s %s\n", "No.", "Name", "Phone", "Email");
    printf("----------------------------------------------------\n");

    for (int i = 0; i < count; i++)
    {
        printf("%-3d %-16s %-14s %s\n", i + 1, names[i], phones[i], emails[i]);
    }

    printf("----------------------------------------------------\n");
    printf("Total contacts: %d\n", count);

    return 0;
}
