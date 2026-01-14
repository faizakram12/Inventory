#ifndef STOCK_H
#define STOCK_H

struct StockTransaction {
int transactionID;
int productID;
char transactionType[20]; // Purchase, Sale, Return
int quantity;
char amount;
char date[20];
int performedBy; // Staff ID
};

void stockTransaction();
void displayTransactionDetails();
void returnStock();
void viewStockTransactionHistory();
void displayCurrentStockLevels();
void stockValuationReport();


#endif
