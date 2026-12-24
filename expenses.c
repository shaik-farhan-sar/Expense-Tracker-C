
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "expenses.h"


int addExpense(void) {
    static int count = 0;
    struct Expense e;
    int n;

    printf("\n---------- ADDING EXPENSE ------------");
    printf("\nHow many expense(s) do you want to add: ");

    scanf("%d", &n);
    getchar();

    if (n <= 0) {
        printf("\nInvalid number of expenses.");
        return -1;
    }

    FILE *fp;
    fp = fopen("expenses.txt", "a");

    if (fp == NULL) {
        printf("\nFile opening error!");
        return -1;
    }

    for (int i = 0; i < n; i++) {

        printf("\nEnter details of expense %d:-", i + 1);

        printf("\nEnter Expense ID: ");
        scanf("%d", &e.ExpID);
        getchar();

        printf("Enter description: ");
        fgets(e.description, sizeof(e.description), stdin);
        e.description[strcspn(e.description, "\n")] = '\0';

        printf("Enter category: ");
        fgets(e.category, sizeof(e.category), stdin);
        e.category[strcspn(e.category, "\n")] = '\0';

        printf("Enter amount: ");
        scanf("%f", &e.amount);
        getchar();

        printf("Enter date: ");
        fgets(e.date, sizeof(e.date), stdin);
        e.date[strcspn(e.date, "\n")] = '\0';

        fprintf(fp,
                "Expense ID: %d\n"
                "Description: %s\n"
                "Category: %s\n"
                "Amount: %.2f\n"
                "Date: %s\n"
                "-----------------------------\n",
                e.ExpID,
                e.description,
                e.category,
                e.amount,
                e.date);

        count++;
    }

    fclose(fp);

    printf("\n%d expense(s) added successfully!", n);

    return count;
}
