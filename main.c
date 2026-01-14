#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "product/product.h"
#include "supplier/supplier.h"
#include "stock/stock.h"
#include "purchase/purchase.h"

// void addProduct();
// void viewProducts();
// void searchProductByID();
// void searchProductByName();
// void updateProduct();
// void deleteProduct();
// void displayProductsAscendingByID();
// void viewProductsBySupplier(int supplierID);

void productMenu()
{
    int choice;
    do
    {
        printf("Enter 1 for add product information:\n");
        printf("Enter 2 for view product information:\n");
        printf("Enter 3 for search any product details by it's ID:\n");
        printf("Enter 4 searchProducyByName:\n");
        printf("Enter 5 update:\n");
        printf("Enter 6 for delete:\n");
        printf("Enter 7 for display Product by ID asscending::\n");
        printf("Enter 8 viewProductsBySupplier:\n");
        printf("Enter 9 for add supplier Detail:\n");
        printf("Enter 10 for view supplier detail:\n");
        printf("Enter 11 for search supplier information by ID:\n");
        printf("Enter 12 for update supplier information:\n");
        printf("Enter 13 delete supplier information:\n");
        printf("Enter 14 search Products By SupplierID:\n");
        printf("Enter 15 add stock Transaction:\n");
        printf("Enter 16 display Transaction Details:\n");
        printf("Enter 17 return Stock:\n");
        printf("Enter 18 for view Stock Transaction History:\n");
        printf("Einter 19 for display Current Stock Levels\n");
        printf("Enter 20 for stock Valuation Report\n");
        printf("Enter 21 for add Purchase Order\n");
        printf("Enter 22 for view purchased Order\n");
        printf("Enter 23 for cancel Order\n");
        printf("Enter 24 for displayCanceledPurchaseOrders\n");
        printf("Enter 25 for view supplierWisePurchaseHistory\n");
        printf("Enter 26 for exit application \n");

        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addProduct();
            break;

        case 2:
            viewProducts();
            break;

        case 3:
            searchProductByID();
            break;

        case 4:
            searchProductByName();
            break;

        case 5:
            updateProduct();
            break;

        case 6:
            deleteProduct();
            break;

        case 7:
            displayProductsAscendingByID();
            break;

        case 8:
            viewProductsBySupplier();
            break;

        case 9:
            addSupplier();
            break;

        case 10:
            viewSuppliers();
            break;

        case 11:
            searchSupplierByID();
            break;

        case 12:
            updateSupplier();
            break;
        
        case 13:
            deleteSupplier();
            break;
        
        case 14:
            {
                int x;
                printf("Enter Supplier ID: ");
                scanf("%d", &x);
                searchProductsBySupplierID(x);
            }
            break;

        case 15:
            stockTransaction();
            break;

        case 16:
            displayTransactionDetails();
            break;

        case 17:
            returnStock();
            break;

        case 18:
            viewStockTransactionHistory();
            break;
        
        case 19:
            displayCurrentStockLevels();
            break;
        
        case 20:
            stockValuationReport();
            break;

        case 21:
            addPurchaseOrder();
            break;

        case 22:
            purchasedOrder();
            break;
        
        case 23:
            cancelOrder();
            break;
        
        case 24:
            displayCanceledPurchaseOrders();
            break;
        
        case 25:
            supplierWisePurchaseHistory();
            break;
        
        default:
            printf("You entered wrong number:");
            break;
        }
    } while (choice != 26);
}

int main()
{

    return 0;
}