#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "supplier.h"

void addSupplier()
{
    struct Supplier p;
    FILE *pro = ("../../data/supplier.txt", "a");

    printf("Enter ID:");
    scanf("%d", &p.supplierID);
    printf("Enter supplier Name:");
    scanf(" %s", p.supplierName);
    printf("Enter contact person:");
    scanf(" %s", p.contactPerson);
    printf("Enter PHone:");
    scanf("%s", p.phone);
    printf("Enter Email:");
    scanf("%s", p.email);
    printf("Enter address:");
    scanf("%s", p.address);
    printf("Enter product supplied:");
    scanf("%s", p.productsSupplied);

    fprintf("%d  %s  %s  %s %s %s %s ", p.supplierID, p.supplierName, p.contactPerson, p.phone, p.email, p.address, p.productsSupplied);
    fclose(pro);
    printf("Recodrd added successfully:");
}

void viewSuppliers()
{
    struct Supplier p;
    FILE *pro = ("../../data/supplier.txt", "r");

    while (fscanf("%d  %s  %s  %s %s %s %s ", p.supplierID, p.supplierName, p.contactPerson, p.phone, p.email, p.address, p.productsSupplied) != EOF)
    {
        printf(" Product ID is: %d \n", p.supplierID);
        printf(" Product name is: %s \n", p.supplierName);
        printf(" Product category is: %s \n", p.contactPerson);
        printf(" Product ID is: %s \n", p.phone);
        printf(" Product ID is: %s \n", p.email);
        printf(" Product ID is: %s \n", p.address);
        printf(" Product ID is: %s \n", p.productsSupplied);
    }
    fclose(pro);
}

void searchSupplierByID()
{
    struct Supplier p;
    FILE *pro;
    int searchID, found = 0;

    pro = fopen("../../data/supplier.txt", "r");

    printf("Enter Supplier ID to search: ");
    scanf("%d", &searchID);

    while (fscanf(pro, "%d %s  %s  %s  %s  %s  %s ", p.supplierID, p.supplierName, p.contactPerson, p.phone, p.email, p.address, p.productsSupplied) != EOF)
    {
        if (p.supplierID == searchID)
        {
            printf("Supplier ID is:%d\n", p.supplierID);
            printf("Supplier name is:%s\n", p.supplierName);
            printf("contact person name is :%s\n", p.contactPerson);
            printf("phone number is :%s\n", p.phone);
            printf("Email is:%s\n", p.email);
            printf("Address is: %s\n", p.address);
            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("\nSupplier with ID %d not found\n", searchID);
    }

    fclose(pro);
}

void updateSupplier()
{
    struct Supplier p;
    FILE *pro, *temp;
    int id, found = 0;

    pro = fopen("../../data/supplier.txt", "r");
    temp = fopen("temp.txt", "w");


    printf("Enter Supplier ID to update: ");
    scanf("%d", &id);

    while (fscanf(pro, "%d %s  %s  %s  %s  %s  %s ", p.supplierID, p.supplierName, p.contactPerson, p.phone, p.email, p.address, p.productsSupplied) != EOF)
    {
        if (p.supplierID == id)
        {
            printf("\n--- Enter New Details ---\n");

            printf("Supplier Name: ");
            scanf(" %[^\n]", p.supplierName);

            printf("Contact Person: ");
            scanf(" %[^\n]", p.contactPerson);

            printf("Phone: ");
            scanf(" %[^\n]", p.phone);

            printf("Email: ");
            scanf(" %[^\n]", p.email);

            printf("Address: ");
            scanf(" %[^\n]", p.address);

            printf("Products Supplied: ");
            scanf(" %[^\n]", p.productsSupplied);

            found = 1;
        }

        fprintf(temp,"%d %s  %s  %s  %s  %s  %s ", p.supplierID, p.supplierName, p.contactPerson, p.phone, p.email, p.address, p.productsSupplied);
    }

    fclose(pro);
    fclose(temp);

    remove("../../data/supplier.txt");
    rename("../../data/temp.txt", "../../data/supplier.txt");

    if (found==1)
        printf("\nSupplier record updated successfully\n");
    else
        printf("\nSupplier ID not found\n");

    
}


void deleteSupplier() {
    FILE *fp, *temp;
    struct Supplier p;
    int deleteID;
    int found = 0;

    fp = fopen("../../data/supplier.txt", "r");
    temp = fopen("../../data/temp.txt", "w");

    if (fp == NULL || temp == NULL) {
        printf("File error!\n");
        return;
    }

    printf("Enter Supplier ID to delete: ");
    scanf("%d", &deleteID);

    while (fscanf(fp, "%d %s %s %s",
                  &p.supplierID,
                  p.supplierName,
                  p.phone,
                  p.email) != EOF) {

        if (p.supplierID == deleteID) {
            found = 1;   
        } else {
            fprintf(temp, "%d %s %s %s\n",
                    p.supplierID,
                    p.supplierName,
                    p.phone,
                    p.email);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("../../data/supplier.txt");
    rename("../../data/temp.txt", "../../data/supplier.txt");

    if (found)
        printf("Supplier deleted successfully.\n");
    else
        printf("Supplier ID not found.\n");
}

void searchProductsBySupplierID(int x) {
    // int supplierID;
    // printf("\nEnter Supplier ID: ");
    // scanf("%d", &supplierID);

    viewProductsBySupplier(x);
}

