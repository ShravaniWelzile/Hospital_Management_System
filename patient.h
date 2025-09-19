#pragma once
#include "person.h"
#include <string>
using namespace std;

class Patient : public Person {
private:
    int patientID;
    string medicalHistory;

public:
    void inputPatient();
    void displayPatient() const;
};