#pragma once
#include "person.h"
#include <string>
using namespace std;

class Doctor : public Person {
private:
    int doctorID;
    string specialization;

public:
    void inputDoctor();
    void displayDoctor() const;
};
