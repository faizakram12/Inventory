#ifndef PURCHASE_H
#define PURCHASE_H

struct PurchaseOrder
{
    int poNumber;
    int supplierID;
    char date[20];
    int productID;
    int quantity;
    float unitPrice;
    float totalAmount;
    char status[20]; 
};

void addPurchaseOrder();
void purchasedOrder();
void cancelOrder();
void displayCanceledPurchaseOrders();
void supplierWisePurchaseHistory();

#endif