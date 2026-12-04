#ifndef FUNCTION_H
#define FUNCTION_H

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

#endif