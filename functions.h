#ifndef FUNCTION_H
#define FUNCTION_H

#include <string>
using namespace std;

int generateID();
void inputName();
void inputAge();
void inputProblem();
void setPriority();
void storeID(int id);
void increaseCount();
void displayMessage();
void registerPatient();

int findPatient(int id);
void searchPatient();

void updateName(int i);
void updateAge(int i);
void updateProblem(int i);
void updatePatient();

void sortPatientsByPriority();
void displayPatientsRecursive(int i);
void displayPatients();

bool checkAge(int age);
bool checkChoice(int choice);
bool checkPatient(int id);

// Yahya Function.h
const int MAX = 100;
// Shared global variables (defined in functions.cpp)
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
double yahyamain();

#endif