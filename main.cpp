#include <iostream>
#include "functions.h"
using namespace std;

int main()
{
    int mainChoice = -1;

    while (mainChoice != 0)
    {
        cout << "\n==============================\n";
        cout << "   HOSPITAL & PHARMACY MENU\n";
        cout << "==============================\n";
        cout << "1. Patient Management System\n";
        cout << "2. Pharmacy Menu\n";
        cout << "0. Exit\n";
        cout << "Enter Choice: ";
        cin >> mainChoice;

        if (mainChoice == 1)
        {
            int choice;
            do
            {
                cout << "\n===== Patient Management System =====\n";
                cout << "1. Register Patient\n";
                cout << "2. Search Patient\n";
                cout << "3. Update Patient\n";
                cout << "4. Sort Patients by Priority\n";
                cout << "5. Display All Patients\n";
                cout << "6. Back\n";
                cout << "Enter Choice: ";
                cin >> choice;

                if (choice == 1)
                {
                    registerPatient();
                }
                else if (choice == 2)
                {
                    searchPatient();
                }
                else if (choice == 3)
                {
                    updatePatient();
                }
                else if (choice == 4)
                {
                    sortPatientsByPriority();
                }
                else if (choice == 5)
                {
                    displayPatients();
                }
                else if (choice == 6)
                {
                    cout << "Returning to main menu...\n";
                }
                else
                {
                    cout << "Invalid Choice!\n";
                }

            } while (choice != 6);
        }
        else if (mainChoice == 2)
        {
            cout << "Enter today's month (1-12): ";
            cin >> curMonth;
            cout << "Enter today's year: ";
            cin >> curYear;

            int choice = -1;

            while (choice != 0)
            {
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

                if (choice == 1)
                {
                    m3_addMedicine();
                }
                else if (choice == 2)
                {
                    m3_sellMedicine();
                }
                else if (choice == 3)
                {
                    m3_expiryAlert();
                }
                else if (choice == 4)
                {
                    m3_lowStockAlert();
                }
                else if (choice == 5)
                {
                    m3_sortByPrice();
                }
                else if (choice == 6)
                {
                    m3_printStock();
                }
                else if (choice == 0)
                {
                    cout << "Goodbye!" << endl;
                }
                else
                {
                    cout << "Invalid choice!" << endl;
                }
            }
        }
        else if (mainChoice == 0)
        {
            cout << "Exiting program...\n";
        }
        else
        {
            cout << "Invalid Choice!\n";
        }
    }

    return 0;
}
