#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "stock.h"

void stockTransaction(){
    struct StockTransaction s;
    FILE *file=fopen("../../data/tDetails.txt","a");
    
    printf("Enter transaction ID\n");
    scanf("%d",&s.transactionID);
    printf("Enter Product ID\n");
    scanf("%d",&s.productID);
    printf("Enter Transaction Type\n");
    scanf("%s",s.transactionType);
    printf("Enter Quantity\n");
    scanf("%d",&s.quantity);
    printf("Enter amount \n");
    scanf("%lf",&s.amount);
    printf("Enter Date \n");
    scanf("%s",s.date);
    printf("Enter Staff Id \n");
    scanf("%d",&s.performedBy);

    fprintf(file,"%d %d  %s  %d %lf %s %d ",s.transactionID,s.productID,s.transactionType,s.quantity,s.amount,s.date,s.performedBy);
    fclose(file);

    printf("Transaciton ID added succesfulyy:");

}


void displayTransactionDetails(){
    struct StockTransaction s;
    FILE *file=("../../data/tDetails.txt","r");

    while (fscanf("%d %d  %s  %d %lf %s %d  ",s.transactionID,s.productID,s.transactionType,s.quantity,s.amount,s.date,s.performedBy)!= EOF )
    {
        printf("\n Transaction Id is :%d",s.transactionID);
        printf("\n Transaction product ID is :%d",s.productID);
        printf("\n Transaction Transation type is : %s",s.transactionType);
        printf("\n Transaction quantity is :%d",s.quantity);
        printf("\n Transaction amount is : %lf",s.amount);
        printf("\n Transaction date is :%s",s.date);
        printf("\n Transaction staff id is :%d",s.performedBy);
        
    }
    fclose(file);
}


void returnStock() {
    struct StockTransaction s;
    FILE *file = fopen("../../data/tDetails.txt", "a");

    printf("Enter Return Transaction ID\n");
    scanf("%d", &s.transactionID);

    printf("Enter Product ID\n");
    scanf("%d", &s.productID);

    strcpy(s.transactionType, "Return");   // fixed for return

    printf("Enter Return Quantity\n");
    scanf("%d", &s.quantity);

    printf("Enter Return Amount\n");
    scanf("%lf", &s.amount);

    printf("Enter Date\n");
    scanf("%s", s.date);

    printf("Enter Staff ID\n");
    scanf("%d", &s.performedBy);

    fprintf(file, "%d %d %s %d %lf %s %d\n",
            s.transactionID,
            s.productID,
            s.transactionType,
            s.quantity,
            s.amount,
            s.date,
            s.performedBy);

    fclose(file);

    printf("Return stock transaction added successfully.\n");
}


void viewStockTransactionHistory() {
    struct StockTransaction s;
    FILE *file = fopen("../../data/tDetails.txt", "r");

    printf("\n------ STOCK TRANSACTION HISTORY ------\n");

    while (fscanf(file, "%d %d %s %d %lf %s %d",
                  &s.transactionID,
                  &s.productID,
                  s.transactionType,
                  &s.quantity,
                  &s.amount,
                  s.date,
                  &s.performedBy) != EOF) {

        printf("\nTransaction ID : %d", s.transactionID);
        printf("\nProduct ID     : %d", s.productID);
        printf("\nType           : %s", s.transactionType);
        printf("\nQuantity       : %d", s.quantity);
        printf("\nAmount         : %.2lf", s.amount);
        printf("\nDate           : %s", s.date);
        printf("\nStaff ID       : %d", s.performedBy);
        printf("\n--------------------------------------");
    }

    fclose(file);
}

void displayCurrentStockLevels() {
    struct StockTransaction s;
    FILE *file = fopen("../../data/tDetails.txt", "r");

    int productID[100], stock[100];
    int count = 0, i, found;


    while (fscanf(file, "%d %d %s %d %lf %s %d",
                  &s.transactionID,
                  &s.productID,
                  s.transactionType,
                  &s.quantity,
                  &s.amount,
                  s.date,
                  &s.performedBy) != EOF) {

        found = 0;

        for (i = 0; i < count; i++) {
            if (productID[i] == s.productID) {
                found = 1;

                if (strcmp(s.transactionType, "Sale") == 0)
                    stock[i] -= s.quantity;
                else
                    stock[i] += s.quantity;

                break;
            }
        }

        if (!found) {
            productID[count] = s.productID;

            if (strcmp(s.transactionType, "Sale") == 0)
                stock[count] = -s.quantity;
            else
                stock[count] = s.quantity;

            count++;
        }
    }

    fclose(file);

    printf("\n------ CURRENT STOCK LEVELS ------\n");
    for (i = 0; i < count; i++) {
        printf("Product ID : %d | Stock : %d\n",
               productID[i], stock[i]);
    }
}

void stockValuationReport() {
    struct StockTransaction s;
    FILE *file = fopen("../../data/tDetails.txt", "r");

    double totalValue = 0;


    while (fscanf(file, "%d %d %s %d %lf %s %d",
                  &s.transactionID,
                  &s.productID,
                  s.transactionType,
                  &s.quantity,
                  &s.amount,
                  s.date,
                  &s.performedBy) != EOF) {

        if (strcmp(s.transactionType, "Sale") == 0) {
            totalValue -= s.amount;
        } else {
            /* Purchase or Return */
            totalValue += s.amount;
        }
    }

    fclose(file);

    printf("\n------ STOCK VALUATION REPORT ------\n");
    printf("Total Stock Value : %.2lf\n", totalValue);
}


