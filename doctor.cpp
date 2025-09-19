#include "doctor.h"
#include <iostream>
using namespace std;

void Doctor::inputDoctor() {
    cout << "\n--- Enter Doctor Details ---\n";
    cout << "Enter Doctor ID: ";
    cin >> doctorID;
    cin.ignore();
    inputPerson();
    cout << "Enter specialization: ";
    getline(cin, specialization);
}

void Doctor::displayDoctor() const {
    cout << "\n--- Doctor Details ---\n";
    cout << "Doctor ID: " << doctorID << "\n";
    displayPerson();
    cout << "Specialization: " << specialization << "\n";
}
