#ifndef PHARMACY_H
#define PHARMACY_H

#include <string>
using namespace std;

const int MAX = 100;

// Shared global variables (defined in pharmacy.cpp)
extern string medName[MAX];
extern double medPrice[MAX];
extern int medQty[MAX];
extern int medExpMonth[MAX];
extern int medExpYear[MAX];
extern int medCount;
extern int curMonth, curYear;

// Function declarations
void m3_addMedicine();
void m3_sellMedicine();
void m3_expiryAlert();
void m3_lowStockAlert();
void m3_sortByPrice();
void m3_printStock();

#endif