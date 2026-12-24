
#include <stdio.h>
#include "file.h"

void initializeExpenseData(void) {
    int choice;
    char c;
    int ch;
    FILE *fp;

    fp = fopen("expenses.txt", "r");

    // Case 1: File does not exist
    if (fp == NULL) {
        printf("\nExpenses file doesn't exist. Creating file...");

        fp = fopen("expenses.txt", "w");

        if (fp == NULL) {
            printf("\nError creating file.");
            return;
        }

        fclose(fp);
        printf("\nFile created successfully.");
    }

    // Case 2: File exists but is empty
    else if (fgetc(fp) == EOF) {
        printf("\nExpenses file exists, but is empty...");
        fclose(fp);
    }

    // Case 3: File contains existing data
    else {
        fclose(fp);

        printf("\nExisting Expense Data Found!!");
        printf("\n1. Continue with existing records.");
        printf("\n2. Start fresh (Clear all records).");

        choice1:
            printf("\nEnter choice: ");

            if (scanf("%d", &choice) != 1) {
                printf("\nInvalid input. Please enter a number.");

                while ((ch = getchar()) != '\n' && ch != EOF);

                goto choice1;
            }

            // Clear remaining input
            while ((ch = getchar()) != '\n' && ch != EOF);

            switch (choice) {

                case 1:
                    printf("\nExisting data preserved...");
                    break;

                case 2:

                    choice2:
                        printf("\nAre you sure you want to delete existing data (Y/N)? ");
                        
                        if (scanf(" %c", &c) != 1) {
                            printf("\nInvalid input.");
                            goto choice2;
                        }

                        while ((ch = getchar()) != '\n' && ch != EOF);

                        if (c == 'Y' || c == 'y') {

                            fp = fopen("expenses.txt", "w");

                            if (fp == NULL) {
                                printf("\nError clearing data.");
                                return;
                            }

                            fclose(fp);

                            printf("\nDeleted existing data successfully.");
                        }

                        else if (c == 'N' || c == 'n') {
                            printf("\nExisting data preserved.");
                        }

                        else {
                            printf("\nInvalid input.");
                            goto choice2;
                        }

                        break;

                default:
                    printf("\nInvalid choice.");
                    goto choice1;
            }
    }
}
