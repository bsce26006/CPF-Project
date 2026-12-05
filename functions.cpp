#include <iostream>
#include <string>
#include "functions.h"
using namespace std;


// Parallel arrays
string medName[MAX];
double medPrice[MAX];
int medQty[MAX];
int medExpMonth[MAX];
int medExpYear[MAX];

int medCount = 0;
int curMonth, curYear;

// 1. Adds a new medicine or restocks an existing one
void m3_addMedicine() {
    string name;
    cout << "Enter medicine name (one word): ";
    cin >> name;

    // Search by name
    for (int i = 0; i < medCount; i++) {
        if (medName[i] == name) {
            int addQty;
            cout << "Medicine found! Enter quantity to add: ";
            cin >> addQty;
            medQty[i] = medQty[i] + addQty;
            cout << "Updated quantity: " << medQty[i] << endl;
            return;
        }
    }

    // If not found, add new medicine
    if (medCount < MAX) {
        medName[medCount] = name;
        cout << "Enter price: ";
        cin >> medPrice[medCount];
        cout << "Enter quantity: ";
        cin >> medQty[medCount];
        cout << "Enter expiry month (1-12): ";
        cin >> medExpMonth[medCount];
        cout << "Enter expiry year: ";
        cin >> medExpYear[medCount];

        cout << "Medicine added! ID is " << medCount << endl;
        medCount++;
    } else {
        cout << "Inventory is full!" << endl;
    }
}

// 2. Sells a quantity and prints the total
void m3_sellMedicine() {
    int id, qty;
    cout << "Enter medicine ID: ";
    cin >> id;

    // Check valid ID
    if (id < 0 || id >= medCount) {
        cout << "Invalid ID!" << endl;
        return;
    }

    // Check if expired
    int monthsLeft = (medExpYear[id] * 12 + medExpMonth[id]) - (curYear * 12 + curMonth);
    if (monthsLeft < 0) {
        cout << "Cannot sell! This medicine is EXPIRED." << endl;
        return;
    }

    cout << "Enter quantity to sell: ";
    cin >> qty;

    // Check if stock is enough
    if (qty > medQty[id]) {
        cout << "Cannot sell! Not enough stock." << endl;
        return;
    }

    // Reduce stock and calculate total
    medQty[id] = medQty[id] - qty;
    double total = qty * medPrice[id];
    cout << "Sold! Total price = " << total << endl;

    // Decision rule: Warning if stock is now low
    if (medQty[id] <= 10) {
        cout << "WARNING: Stock is now low (" << medQty[id] << " left)!" << endl;
    }
}

// 3. Lists problem medicines (Expired or Expires Soon)
void m3_expiryAlert() {
    cout << "\n--- EXPIRY ALERTS ---" << endl;
    for (int i = 0; i < medCount; i++) {
        int monthsLeft = (medExpYear[i] * 12 + medExpMonth[i]) - (curYear * 12 + curMonth);

        if (monthsLeft < 0) {
            cout << "ID " << i << " - " << medName[i] << " : EXPIRED" << endl;
        } else if (monthsLeft <= 3) {
            cout << "ID " << i << " - " << medName[i] << " : EXPIRES SOON (" << monthsLeft << " months left)" << endl;
        }
    }
}

// 4. Lists medicines with 10 units or fewer
void m3_lowStockAlert() {
    cout << "\n--- LOW STOCK ALERTS ---" << endl;
    for (int i = 0; i < medCount; i++) {
        if (medQty[i] <= 10) {
            cout << "ID " << i << " - " << medName[i] << " : Qty = " << medQty[i] << endl;
        }
    }
}

// 5. Bubble sort on price (cheapest first), swapping all arrays together
void m3_sortByPrice() {
    for (int i = 0; i < medCount - 1; i++) {
        for (int j = 0; j < medCount - i - 1; j++) {
            if (medPrice[j] > medPrice[j + 1]) {
                // Swap Name
                string tempName = medName[j];
                medName[j] = medName[j + 1];
                medName[j + 1] = tempName;

                // Swap Price
                double tempPrice = medPrice[j];
                medPrice[j] = medPrice[j + 1];
                medPrice[j + 1] = tempPrice;

                // Swap Quantity
                int tempQty = medQty[j];
                medQty[j] = medQty[j + 1];
                medQty[j + 1] = tempQty;

                // Swap Expiry Month
                int tempMonth = medExpMonth[j];
                medExpMonth[j] = medExpMonth[j + 1];
                medExpMonth[j + 1] = tempMonth;

                // Swap Expiry Year
                int tempYear = medExpYear[j];
                medExpYear[j] = medExpYear[j + 1];
                medExpYear[j + 1] = tempYear;
            }
        }
    }
    cout << "Sorted by price (cheapest first)!" << endl;
}

// 6. Shows the stock table
void m3_printStock() {
    cout << "\nID\tName\t\tPrice\tQty\tExpiry\t\tStatus" << endl;
    cout << "----------------------------------------------------------------" << endl;

    for (int i = 0; i < medCount; i++) {
        int monthsLeft = (medExpYear[i] * 12 + medExpMonth[i]) - (curYear * 12 + curMonth);
        string status = "OK";

        if (monthsLeft < 0) {
            status = "EXPIRED";
        } else if (monthsLeft <= 3) {
            status = "EXPIRES SOON";
        } else if (medQty[i] <= 10) {
            status = "LOW STOCK";
        }

        cout << i << "\t" 
             << medName[i] << "\t\t" 
             << medPrice[i] << "\t" 
             << medQty[i] << "\t" 
             << medExpMonth[i] << "/" << medExpYear[i] << "\t\t" 
             << status << endl;
    }
}
double yahyamain () {
//yahya main
    cout << "Enter today's month (1-12): ";
    cin >> curMonth;
    cout << "Enter today's year: ";
    cin >> curYear;

    int choice = -1;

    while (choice != 0) {
        cout << "\n--- PHARMACY MENU ---" << endl;
        cout << "1. Add / Restock Medicine" << endl;
        cout << "2. Sell Medicine" << endl;
        cout << "3. Expiry Alerts" << endl;
        cout << "4. Low Stock Alerts" << endl;
        cout << "5. Sort by Price" << endl;
        cout << "6. Print Stock Table" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        //yahya main

        if (choice == 1) {
            m3_addMedicine();
        } else if (choice == 2) {
            m3_sellMedicine();
        } else if (choice == 3) {
            m3_expiryAlert();
        } else if (choice == 4) {
            m3_lowStockAlert();
        } else if (choice == 5) {
            m3_sortByPrice();
        } else if (choice == 6) {
            m3_printStock();
        } else if (choice == 0) {
            cout << "Goodbye!" << endl;
        } else {
            cout << "Invalid choice!" << endl;
        }
    }
}
    //yahya main
