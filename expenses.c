
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "expenses.h"


void addExpense(void) {
    
    struct Expense e;
    int n;

    printf("\n---------- ADDING EXPENSE ------------");
    printf("\nHow many expense(s) do you want to add: ");

    scanf("%d", &n);
    getchar();

    if (n <= 0) {
        printf("\nInvalid number of expenses.");
        return;
    }

    FILE *fp;
    fp = fopen("expenses.txt", "a");

    if (fp == NULL) {
        printf("\nFile opening error!");
        return;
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

    }

    fclose(fp);

    printf("\n%d expense(s) added successfully!", n);
}

void displayExpense(void) {
    FILE *fp;
    fp=fopen("expenses.txt","r");
    if(fp==NULL) {
        printf("\nFile doesn't exist or file couldn't open!!");
        return;
    }
    if(fgetc(fp)==EOF) {
        printf("\nFile is empty, No records found!!");
        fclose(fp);
        return;
    }
    rewind(fp);
    int count=0;
    char check[]="-----------------------------";
    char str[256];
    while(fgets(str,sizeof(str),fp)!=NULL) {
        if(strstr(str,check)!=NULL) {
            count++;
        }
    }
    fclose(fp);
    printf("\nTotal expense records found=%d",count);
    printf("\n\n========PRINTING EXPENSES========");
    fp=fopen("expenses.txt","r");
    if(fp==NULL) {
        printf("\nError opening file...!!");
        printf("\nProgram terminated");
        return;
    }
    while(fgets(str,sizeof(str),fp)!=NULL) {
        printf("\n%s",str);
    }
    fclose(fp);
    return;
}

void searchExpense(void) {
    FILE *fp;

    fp = fopen("expenses.txt", "r");

    if(fp == NULL) {
        printf("\nCouldn't open File or File doesn't exist...!!!");
        return;
    }

    if(fgetc(fp) == EOF) {
        printf("\nFile is empty, nothing to search...!!!");
        fclose(fp);
        return;
    }

    rewind(fp);

    int target, id, found = 0;

    printf("\nEnter expense ID to search: ");
    scanf("%d", &target);

    char line[256];

    while(fgets(line, sizeof(line), fp) != NULL) {

        if(sscanf(line, "Expense ID: %d", &id) == 1) {

            if(id == target) {
                found = 1;
                break;
            }
        }
    }

    if(found) {
        printf("\nExpense with Expense ID %d Found!!!", target);
        printf("\n========EXPENSE DETAILS==========");

        printf("\n%s", line);

        for(int i = 0; i < 5; i++) {
            if(fgets(line, sizeof(line), fp) != NULL) {
                printf("%s", line);
            }
            else {
                break;
            }
        }
    }
    else {
        printf("\nExpense with Expense ID %d not found...!!!", target);
    }

    fclose(fp);
    return;
}
