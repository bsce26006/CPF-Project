#include <iostream>
#include <string>
#include "Function.h"
#include "functions.h"
using namespace std;

int patientID[100];
int patientAge[100];
int patientPriority[100];
string patientText[100][2];

int patientCount = 0;
int patient_ID = 1001;

// Pointer to patientCount
int* ptrCount = &patientCount;


                                                                              //  Generate Patient ID
int generateID()
{
    int id = patient_ID;
    patient_ID++;
    return id;
}

                                                                              // Input Patient Name
void inputName()
{
    cout << "Enter Patient Name: ";
    cin >> patientText[patientCount][0];
}

                                                                             //  Input Patient Age
void inputAge()
{
    cout << "Enter Patient Age: ";
    cin >> patientAge[patientCount];
}


                                                                              // Input Patient Problem
void inputProblem()
{
    cout << "\nEnter Medical Problem:\n";
    cout << "1. Brain Injury\n";
    cout << "2. Internal Bleeding\n";
    cout << "3. Stage 4 Cancer\n";
    cout << "4. Heart Attack\n";
    cout << "5. Severe Burns\n";
    cout << "6. somthing happen but dont know \n";
    cout << "7.Normal \n";

    int choice;
    cout << "Enter Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        patientText[patientCount][1] = "Brain Injury";
    }
    else if (choice == 2)
    {
        patientText[patientCount][1] = "Internal Bleeding";
    }
    else if (choice == 3)
    {
        patientText[patientCount][1] = "Stage 4 Cancer";
    }
    else if (choice == 4)
    {
        patientText[patientCount][1] = "Heart Attack";
    }
    else if (choice == 5)
    {
        patientText[patientCount][1] = "Severe Burns";
    }
    else if (choice == 6)
    {
        patientText[patientCount][1] = "Something Unknown";
    }
    else
    {
        patientText[patientCount][1] = "Normal";
    }
}


                                                                        // Setting Patient Priority
void setPriority()
{
    if (patientText[patientCount][1] == "Brain Injury")
    {
        patientPriority[patientCount] = 1;
    }
    else if (patientText[patientCount][1] == "Internal Bleeding")
    {
        patientPriority[patientCount] = 2;
    }
    else if (patientText[patientCount][1] == "Stage 4 Cancer")
    {
        patientPriority[patientCount] = 3;
    }
    else if (patientText[patientCount][1] == "Heart Attack")
    {
        patientPriority[patientCount] = 4;
    }
    else if (patientText[patientCount][1] == "Severe Burns")
    {
        patientPriority[patientCount] = 5;
    }
    else if (patientText[patientCount][1] == "Something Unknown")
    {
        patientPriority[patientCount] = 6;
    }
    else
    {
        patientPriority[patientCount] = 7;
    }
}

                                                                       // Store Patient ID

void storeID(int id)
{
    patientID[patientCount] = id;
}
                                                                      // Increasing the Patient Count
void increaseCount()
{
    (*ptrCount)++;
}


                                                                       // Display Registration Message
void displayMessage()
{
    cout << "\nPatient Registered Successfully!\n";
    cout << "Patient ID: " << patientID[patientCount - 1] << endl;
}
                                                                       // Register Patient
void registerPatient()
{
    if (patientCount < 100)
    {
        int id = generateID();

        storeID(id);
        inputName();
        inputAge();
        inputProblem();
        setPriority();

        increaseCount();
        displayMessage();
    }
    else
    {
        cout << "Patient Records Full!\n";
    }
}
// Find Patient using ID
int findPatient(int id)
{
    for (int i = 0; i < patientCount; i++)
    {
        if (patientID[i] == id)
        {
            return i;
        }
    }

    return -1;
}


// Search Patient
void searchPatient()
{
    int id;

    cout << "Enter Patient ID: ";
    cin >> id;

    int index = findPatient(id);

    if (index != -1)
    {
        cout << "\nPatient Found!\n";

        cout << "ID: " << patientID[index] << endl;
        cout << "Name: " << patientText[index][0] << endl;
        cout << "Age: " << patientAge[index] << endl;
        cout << "Problem: " << patientText[index][1] << endl;
        cout << "Priority: " << patientPriority[index] << endl;
    }
    else
    {
        cout << "Patient Not Found!\n";
    }
}
/* if a patient name,age,anything  is entered incorrectly then we can update it in this section and 
then if the medical condition is changed later so we can update it in the record and change its priority 
according to the updated records*/

                                                                          // Update Patient Name
void updateName(int i)
{
    cout << "Enter New Name: ";
    cin >> patientText[i][0];
}

                                                                        // Update Patient Age
void updateAge(int i)
{
    cout << "Enter New Age: ";
    cin >> patientAge[i];
}

                                                                          // Update Patient Problem
void updateProblem(int i)
{
    int choice;
    int* pPriority = &patientPriority[i];

    cout << "\nEnter New Medical Problem:\n";
    cout << "1. Brain Injury\n";
    cout << "2. Internal Bleeding\n";
    cout << "3. Stage 4 Cancer\n";
    cout << "4. Heart Attack\n";
    cout << "5. Severe Burns\n";
    cout << "6. Something Unknown\n";
    cout << "7. Normal\n";

    cout << "Enter Choice: ";
    cin >> choice;

    if (choice == 1)
    {
        patientText[i][1] = "Brain Injury";
        *pPriority = 1;
    }
    else if (choice == 2)
    {
        patientText[i][1] = "Internal Bleeding";
        *pPriority = 2;
    }
    else if (choice == 3)
    {
        patientText[i][1] = "Stage 4 Cancer";
        *pPriority = 3;
    }
    else if (choice == 4)
    {
        patientText[i][1] = "Heart Attack";
        *pPriority = 4;
    }
    else if (choice == 5)
    {
        patientText[i][1] = "Severe Burns";
        *pPriority = 5;
    }
    else if (choice == 6)
    {
        patientText[i][1] = "Something Unknown";
        *pPriority = 6;
    }
    else if (choice == 7)
    {
        patientText[i][1] = "Normal";
        *pPriority = 7;
    }
    else
    {
        cout << "Invalid Choice!\n";
    }
}


                                                                          // Main Update Function
void updatePatient()
{
    int id;

    cout << "Enter Patient ID: ";
    cin >> id;

    int i = findPatient(id);

    if (i != -1)
    {
        int choice;

        cout << "\n1. Update Name\n";
        cout << "2. Update Age\n";
        cout << "3. Update Medical Problem\n";

        cout << "Enter Choice: ";
        cin >> choice;

        if (choice == 1)
        {
            updateName(i);
        }
        else if (choice == 2)
        {
            updateAge(i);
        }
        else if (choice == 3)
        {
            updateProblem(i);
        }
        else
        {
            cout << "Invalid Choice!\n";
            return;
        }

        cout << "Patient Updated Successfully!\n";
    }
    else
    {
        cout << "Patient Not Found!\n";
    }
}
                                                            // Sort Patients according to Priority
void sortPatientsByPriority()
{
    for (int i = 0; i < patientCount - 1; i++)
    {
        for (int j = 0; j < patientCount - i - 1; j++)
        {
            if (patientPriority[j] > patientPriority[j + 1])
            {
                                                                         // Swap Priority
                int temp = patientPriority[j];
                patientPriority[j] = patientPriority[j + 1];
                patientPriority[j + 1] = temp;

                                                                        // Swap ID
                temp = patientID[j];
                patientID[j] = patientID[j + 1];
                patientID[j + 1] = temp;

                                                                        // Swap Name
                string tempName = patientText[j][0];
                patientText[j][0] = patientText[j + 1][0];
                patientText[j + 1][0] = tempName;

                                                                        // Swap Age
                temp = patientAge[j];
                patientAge[j] = patientAge[j + 1];
                patientAge[j + 1] = temp;

                                                                        // Swap Problem
                string tempProblem = patientText[j][1];
                patientText[j][1] = patientText[j + 1][1];
                patientText[j + 1][1] = tempProblem;
            }
        }
    }

    cout << "Patients Sorted Successfully!\n";
}


                                                // Recursive function to print patients
void displayPatients(int i)
{
    if (i >= patientCount)
    {
        return;
    }

    cout << patientID[i] << "\t";
    cout << patientText[i][0] << "\t";
    cout << patientAge[i] << "\t";
    cout << patientText[i][1] << "\t";
    cout << patientPriority[i] << endl;

    displayPatients(i + 1);
}

                                             // Display All Patients
void displayPatients()
{
    if (patientCount == 0)
    {
        cout << "No Patients Registered!\n";
    }
    else
    {
        cout << "\n ID \t Name \t Age \t Problem \t \t Priority \n";
        displayPatients(0);

        cout << "\nTotal Patients: " << patientCount << endl;
    }
}


                                                                            // Check Patient Age
bool checkAge(int age)
{
    if (age > 0 && age <= 120)
    {
        return true;
    }
    else
    {
        return false;
    }
}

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



