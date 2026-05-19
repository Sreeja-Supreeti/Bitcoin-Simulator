#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_STOCKS 10
#define INITIAL_BALANCE 10000

typedef struct 
{ 
char symbol[10];
 double price;
 int quantity; 
}
 Stock;
typedef struct
 {
double balance;
Stock stocks[MAX_STOCKS];
int numStocks;
 } 
Portfolio;
void initializePortfolio(Portfolio *portfolio) 
{
portfolio->balance = INITIAL_BALANCE; 
portfolio->numStocks = 0;
}
void displayPortfolio(Portfolio *portfolio) 
{
printf("\nPortfolio Summary:\n"); printf("Balance: $%.2f\n", portfolio->balance);
if (portfolio->numStocks > 0) 
{ 
printf("Stocks:\n");
for (int i = 0; i < portfolio->numStocks; ++i) 
{
printf("%s - Quantity: %d,,Price:$%.2f\n",portfolio->stocks[i].symbol,
portfolio->stocks[i].quantity, portfolio->stocks[i].price); 
}
} 
else 
{
printf("No stocks in the portfolio.\n");
}
}
int buyStock(Portfolio *portfolio, char *symbol, int quantity, double price) 
{ 
if (portfolio->numStocks < MAX_STOCKS && portfolio->balance >= quantity * price) 
{
// Check if the stock is already in the portfolio for (int i = 0; i < portfolio->numStocks; ++i) 
{
 if (strcmp(portfolio->stocks[i].symbol, symbol) == 0) {
 portfolio->stocks[i].quantity += quantity; 
portfolio->balance -= quantity * price; 
return 1;
 // Successful purchase
}
}
// Stock not in the portfolio, add a new entry
strcpy(portfolio->stocks[portfolio->numStocks].symbol, symbol);
 portfolio->stocks[portfolio->numStocks].price = price;
portfolio->stocks[portfolio->numStocks].quantity = quantity;
portfolio->numStocks++;
portfolio->balance -= quantity * price; return 1; 
// Successful purchase
} 
else 
{
printf("Error: Unable to buy the stock.\n"); return 0; 
// Failed purchase
}
}
int sellStock(Portfolio *portfolio, char *symbol, int quantity, double price) {
 for (int i = 0; i < portfolio->numStocks; ++i) 
{ 
if (strcmp(portfolio->stocks[i].symbol, symbol) == 0) 
{ 
if (portfolio->stocks[i].quantity >= quantity) 
{ 
portfolio->stocks[i].quantity -= quantity; 
portfolio->balance += quantity * price; 
if (portfolio->stocks[i].quantity == 0) 
{
// If no more stocks of this type, remove it from the portfolio for (int j = i; j < portfolio->numStocks - 1; ++j) 
{ 
portfolio->stocks[j] = portfolio->stocks[j + 1]; 
}
portfolio->numStocks--;
}
return 1; 
// Successful sale
} 
else 
{
printf("Error: Not enough stocks to sell.\n"); return 0; // Failed sale
}
} }
printf("Error: Stock not found in the portfolio.\n"); return 0;
 // Failed sale
}
int main() 
{
Portfolio portfolio; initializePortfolio(&portfolio);
char option; 
charsymbol[10]; 
int quantity; double price;
do 
{
printf("\nOptions:\n"); printf("1. DisplayPortfolio\n");
 printf("2. Buy Stock\n"); printf("3. Sell Stock\n"); printf("0. Exit\n"); printf("Enter option: "); scanf(" %c", &option);
switch (option) 
{ 
case '1': displayPortfolio(&portfolio); break;
case '2':
printf("Enter stock symbol: "); scanf("%s", symbol); printf("Enter quantity: "); scanf("%d", &quantity); printf("Enter price per share: $");
scanf("%lf", &price); 
buyStock(&portfolio, symbol, quantity, price); 
break;
case '3':
printf("Enter stock symbol: "); scanf("%s", symbol); printf("Enter quantity: "); scanf("%d", &quantity); printf("Enter price per share: $");
scanf("%lf", &price); sellStock(&portfolio, symbol, quantity, price); 
break;
case '0': printf("Exiting.\n"); break;
default:
printf("Invalid option. Please try again.\n"); 
}
} 
while (option != '0');
return 0;
}
