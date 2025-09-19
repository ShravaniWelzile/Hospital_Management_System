#pragma once
#include "person.h"
#include <fstream>
#include<string>
using namespace std;

class Patient : public Person {
private:

    int patientID;
    string medicalHistory;

public:
    void inputPatient();
    void displayPatient() const;

    
    //file handling
    void saveToFile(ofstream& file) const;
    void loadFromFile(ifstream& file);
};