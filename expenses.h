
#ifndef EXPENSES_H
#define EXPENSES_H

#include <stdio.h>
#include <stdlib.h>

struct Expense {
    int ExpID;
    char description[100];
    char category[50];
    float amount;
    char date[11];
};

void addExpense(void);
void displayExpense(void);
void searchExpense(void);
void editExpense(void);
void deleteExpense(void);
float totalExpenses(void);
void categorySummary(void);
void monthlySummary(void);

#endif
