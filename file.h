#include<stdio.h>
#ifndef FILE_H
#define FILE_H
#include"expenses.h"
int saveExpenses(struct Expense *,int count);
int loadExpenses(struct Expense **,int *count,int *capacity);
#endif