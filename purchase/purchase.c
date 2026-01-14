#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "purchase.h"


void addPurchaseOrder()
{
    struct PurchaseOrder s;
    FILE *porder = fopen("../../data/purchasedOrderd.txt", "a");

    printf("Enter transaction ID\n");
    scanf("%d", &s.poNumber);
    printf("Enter Product ID\n");
    scanf("%d", &s.supplierID);
    printf("Enter Transaction Type\n");
    scanf(" %s", s.date);
    printf("Enter Quantity\n");
    scanf("%d", &s.productID);
    printf("Enter amount \n");
    scanf("%d", &s.quantity);
    printf("Enter Date \n");
    scanf("%lf", s.unitPrice);
    printf("Enter Staff Id \n");
    scanf("%lf", &s.totalAmount);
    printf("Enter status \n");
    scanf(" %s", s.status);

    fprintf(porder, "%d %d  %s %d %d %lf %lf %s", s.poNumber, s.supplierID, s.date, s.productID, s.quantity, s.unitPrice, s.totalAmount, s.status);

    fclose(porder);
}

void purchasedOrder()
{
    struct PurchaseOrder s;
    FILE *porder = ("../../data/purchasedOrderd.txt", "r");

    while (fscanf("%d %d  %s %d %d %lf %lf %s", s.poNumber, s.supplierID, s.date, s.productID, s.quantity, s.unitPrice, s.totalAmount, s.status) != EOF)
    {
        printf("\n --------------------------\n");
        printf("Enter transaction ID:\n", s.poNumber);
        printf("supplier ID:\n", s.supplierID);
        printf("Transaction Type\n", s.date);
        printf("product Id\n", s.productID);
        printf("quantity: %d", s.quantity);
        printf("price is \n", s.unitPrice);
        printf("Total amount is \n", s.totalAmount);
        printf("status \n", s.status);
    }
    fclose(porder);
}

void cancelOrder()
{
    struct PurchaseOrder s;
    FILE *porder = fopen("../../data/purchasedOrderd.txt", "r");

    int id, found = 0;
    printf("Enter ID to update ");

    while (fscanf(porder, "%d %d  %s %d %d %lf %lf %s", s.poNumber, s.supplierID, s.date, s.productID, s.quantity, s.unitPrice, s.totalAmount, s.status) != EOF)
    {

        if (s.productID == id)
        {
            printf("Enter product status:");
            scanf("%s", s.status);
            found = 1;
            break;
        }

        fprintf(porder," %s",s.status);

        if (found != 0)
        {
            printf("Status Updated and canceld:");
        }
    }
}


void displayCanceledPurchaseOrders() {
    struct PurchaseOrder s;
    FILE *porder = fopen("../../data/purchasedOrderd.txt", "r");
    int found = 0;

    printf("\n--- CANCELED PURCHASE ORDERS ---\n");

    while (fscanf(porder, "%d %d %s %d %d %lf %lf %s",
                  &s.poNumber,
                  &s.supplierID,
                  s.date,
                  &s.productID,
                  &s.quantity,
                  &s.unitPrice,
                  &s.totalAmount,
                  s.status) != EOF) {

        if (strcmp(s.status, "Canceled") == 0) {
            found = 1;
            printf("\nPO Number   : %d", s.poNumber);
            printf("\nSupplier ID: %d", s.supplierID);
            printf("\nProduct ID : %d", s.productID);
            printf("\nQuantity   : %d", s.quantity);
            printf("\nTotal Amt  : %.2lf", s.totalAmount);
            printf("\nStatus     : %s\n", s.status);
        }
    }

    if (!found)
        printf("No canceled purchase orders found.\n");

    fclose(porder);
}


// update by supplier id

void supplierWisePurchaseHistory() {
    struct PurchaseOrder s;
    FILE *fp = fopen("../../data/purchasedOrderd.txt", "r");
    int searchSupplierID, found = 0;

    printf("Enter Supplier ID: ");
    scanf("%d", &searchSupplierID);

    printf("\n--- PURCHASE HISTORY FOR SUPPLIER ID %d ---\n",
           searchSupplierID);

    while (fscanf(fp, "%d %d %s %d %d %lf %lf %s",
                  &s.poNumber,
                  &s.supplierID,
                  s.date,
                  &s.productID,
                  &s.quantity,
                  &s.unitPrice,
                  &s.totalAmount,
                  s.status) != EOF) {

        if (s.supplierID == searchSupplierID) {
            found = 1;
            printf("\nPO Number   : %d", s.poNumber);
            printf("\nProduct ID : %d", s.productID);
            printf("\nQuantity   : %d", s.quantity);
            printf("\nUnit Price : %.2lf", s.unitPrice);
            printf("\nTotal Amt  : %.2lf", s.totalAmount);
            printf("\nDate       : %s", s.date);
            printf("\nStatus     : %s\n", s.status);
        }
    }

    if (!found)
        printf("No purchase history found for this supplier.\n");

    fclose(fp);
}
