
#include <stdio.h>
#include "expenses.h"
#include "file.h"

int main() {
    int choice;
    initializeExpenseData();

    do {
        printf("\n======== EXPENSE TRACKER ========\n");
        printf("1. Add Expense\n");
        printf("2. View Expenses\n");
        printf("3. Search Expenses\n");
        printf("4. Edit Expenses\n");
        printf("5. Delete Expenses\n");
        printf("6. Total Expenses\n");
        printf("7. Category-wise Summary\n");
        printf("8. Monthly Summary\n");
        printf("9. Save and Exit\n");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);

            continue;
        }

        // Clear leftover newline
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);

        if (choice < 1 || choice > 9) {
            printf("Invalid choice. Please try again.\n");
            continue;
        }

        switch (choice) {
            case 1:
                printf("\nOption selected: Add Expense\n");
                addExpense();
                break;

            case 2:
                printf("\nOption selected: View Expenses\n");
                displayExpense();
                break;

            case 3:
                printf("\nOption selected: Search Expenses\n");
                searchExpense();
                break;

            case 4:
                printf("\nOption selected: Edit Expenses\n");
                editExpense();
                break;

            case 5:
                printf("\nOption selected: Delete Expenses\n");
                break;

            case 6:
                printf("\nOption selected: Total Expenses\n");
                break;

            case 7:
                printf("\nOption selected: Category-wise Summary\n");
                break;

            case 8:
                printf("\nOption selected: Monthly Summary\n");
                break;

            case 9:
                printf("\nOption selected: Save and Exit\n");
                break;
        }

    } while (choice != 9);

    printf("\nThank you for using Expense Tracker!\n");

    return 0;
}
