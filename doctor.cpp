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
//save to file
void Doctor::saveTofile(ofstream &out)const{
    out<<doctorID<<"\n";
    out<<name<<"\n";
    out<<age<<"\n";
    out<<specialization<<"\n";
}

///load from file
void Doctor::loadFromFile(ifstream &in){
    in>>doctorID;
    in.ignore();
    getline(in,name);
    in>>age;
    in.ignore();
    getline(in,specialization);
}

