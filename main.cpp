#include <iostream>
#include "Function.h"
using namespace std;

int main()
{
    int choice;

    do
    {
                                                              // Check Menu Choice


        cout << "\n===== Patient Management System =====\n";
        cout << "1. Register Patient\n";
        cout << "2. Search Patient\n";
        cout << "3. Update Patient\n";
        cout << "4. Sort Patients by Priority\n";
        cout << "5. Display All Patients\n";
        cout << "6. Exit\n";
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
            cout << "Exiting program...\n";
        }
        else
        {
            cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}