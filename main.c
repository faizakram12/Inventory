#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "product/product.h"
#include "supplier/supplier.h"
#include "stock/stock.h"
#include "purchase/purchase.h"

// void productMenu();
void productMenu()
{
    int choice;

    while (1)
    {
        printf("\n--------- PRODUCT MENU ---------\n");
        printf("1. Add Product\n");
        printf("2. View All Products\n");
        printf("3. Search Product by ID\n");
        printf("4. Update Product\n");
        printf("5. Delete Product\n");
        printf("0. Back to Main Menu\n");
        printf("--------------------------------\n");
        printf("Enter your choice: ");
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

        case 0:
            return; // 🔥 back to main menu

        default:
            printf("Invalid choice! Try again.\n");
        }
    }
}

void supplierMenu()
{
    int choice;

    while (1)
    {
        printf("\n--------- SUPPLIER MENU ---------\n");
        printf("1. Add Supplier\n");
        printf("2. View All Suppliers\n");
        printf("3. Search Supplier by ID\n");
        printf("4. Update Supplier\n");
        printf("5. Delete Supplier\n");
        printf("0. Back to Main Menu\n");
        printf("--------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addSupplier();
            break;

        case 2:
            viewSuppliers();
            break;

        case 3:
            searchSupplierByID();
            break;

        case 4:
            updateSupplier();
            break;

        case 5:
            deleteSupplier();
            break;

        case 0:
            return; // 🔥 back to main menu

        default:
            printf("Invalid choice! Try again.\n");
        }
    }
}



void stockMenu() {
    int choice;

    while (1) {
        printf("\n----------- STOCK MENU -----------\n");
        printf("1. Purchase Stock (Increase Stock)\n");
        printf("2. Sell Stock (Decrease Stock)\n");
        printf("3. Return Stock\n");
        printf("4. View Stock Report\n");
        printf("0. Back to Main Menu\n");
        printf("----------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                stockTransaction();
                break;

            case 2:
                displayTransactionDetails();
                break;

            case 3:
                returnStock();
                break;

            case 4:
                viewStockTransactionHistory();
                break;

            case 5:
                displayCurrentStockLevels();
                break;

            case 6:
                stockValuationReport();
                break;

            case 0:
                return;   // 🔥 back to main menu

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}

void purchaseMenu() {
    int choice;

    while (1) {
        printf("\n-------- PURCHASE MENU --------\n");
        printf("1. Create Purchase Order\n");
        printf("2. View All Purchase Orders\n");
        printf("3. Search Purchase Order by PO Number\n");
        printf("4. Update Purchase Order Status\n");
        printf("5. Delete Purchase Order\n");
        printf("0. Back to Main Menu\n");
        printf("--------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addPurchaseOrder();
                break;

            case 2:
                purchasedOrder();
                break;

            case 3:
                cancelOrder();
                break;

            case 4:
                displayCanceledPurchaseOrders();
                break;

            case 5:
                supplierWisePurchaseHistory();
                break;

            case 0:
                return;   // 🔥 back to main menu

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}















int main()
{
    int choice;

    while (1)
    {
        printf("\n==============================\n");
        printf("   STOCK MANAGEMENT SYSTEM\n");
        printf("==============================\n");
        printf("1. Product Section\n");
        printf("0. Exit\n");
        printf("------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            productMenu();
            break;

        case 2:
            supplierMenu();
            break;

        case 3:
            stockMenu();
            break;

        case 4:
            purchaseMenu();
            break;

        case 0:
            printf("Thank you! Exiting...\n");
            exit(0);

        default:
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

// void productMenu()
// {
//     int choice;
//     do
//     {
//         printf("Enter 1 for add product information:\n");
//         printf("Enter 2 for view product information:\n");
//         printf("Enter 3 for search any product details by it's ID:\n");
//         printf("Enter 4 searchProducyByName:\n");
//         printf("Enter 5 update:\n");
//         printf("Enter 6 for delete:\n");
//         printf("Enter 7 for display Product by ID asscending::\n");
//         printf("Enter 8 viewProductsBySupplier:\n");
//         printf("Enter 9 for add supplier Detail:\n");
//         printf("Enter 10 for view supplier detail:\n");
//         printf("Enter 11 for search supplier information by ID:\n");
//         printf("Enter 12 for update supplier information:\n");
//         printf("Enter 13 delete supplier information:\n");
//         printf("Enter 14 search Products By SupplierID:\n");
//         printf("Enter 15 add stock Transaction:\n");
//         printf("Enter 16 display Transaction Details:\n");
//         printf("Enter 17 return Stock:\n");
//         printf("Enter 18 for view Stock Transaction History:\n");
//         printf("Einter 19 for display Current Stock Levels\n");
//         printf("Enter 20 for stock Valuation Report\n");
//         printf("Enter 21 for add Purchase Order\n");
//         printf("Enter 22 for view purchased Order\n");
//         printf("Enter 23 for cancel Order\n");
//         printf("Enter 24 for displayCanceledPurchaseOrders\n");
//         printf("Enter 25 for view supplierWisePurchaseHistory\n");
//         printf("Enter 26 for exit application \n");

//         scanf("%d", &choice);

//         switch (choice)
//         {
//         case 1:
//             addProduct();
//             break;

//         case 2:
//             viewProducts();
//             break;

//         case 3:
//             searchProductByID();
//             break;

//         case 4:
//             searchProductByName();
//             break;

//         case 5:
//             updateProduct();
//             break;

//         case 6:
//             deleteProduct();
//             break;

//         case 7:
//             displayProductsAscendingByID();
//             break;

//         case 8:
//             viewProductsBySupplier();
//             break;

//         case 9:
//             addSupplier();
//             break;

//         case 10:
//             viewSuppliers();
//             break;

//         case 11:
//             searchSupplierByID();
//             break;

//         case 12:
//             updateSupplier();
//             break;

//         case 13:
//             deleteSupplier();
//             break;

//         case 14:
//             {
//                 int x;
//                 printf("Enter Supplier ID: ");
//                 scanf("%d", &x);
//                 searchProductsBySupplierID(x);
//             }
//             break;

//         case 15:
//             stockTransaction();
//             break;

//         case 16:
//             displayTransactionDetails();
//             break;

//         case 17:
//             returnStock();
//             break;

//         case 18:
//             viewStockTransactionHistory();
//             break;

//         case 19:
//             displayCurrentStockLevels();
//             break;

//         case 20:
//             stockValuationReport();
//             break;

//         case 21:
//             addPurchaseOrder();
//             break;

//         case 22:
//             purchasedOrder();
//             break;

//         case 23:
//             cancelOrder();
//             break;

//         case 24:
//             displayCanceledPurchaseOrders();
//             break;

//         case 25:
//             supplierWisePurchaseHistory();
//             break;

//         default:
//             printf("You entered wrong number:");
//             break;
//         }
//     } while (choice != 26);
// }