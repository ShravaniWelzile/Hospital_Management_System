#pragma once
#include "person.h"
#include <string>
#include <fstream>
using namespace std;

class Doctor : public Person {
private:
    int doctorID;
    string specialization;

public:
    void inputDoctor();
    void displayDoctor() const;

    //save file
    void saveTofile(ofstream &out)const;

    //load file
    void loadFromFile(ifstream &in);

    int getDoctorID()const{
        return doctorID;
    }

    string getSpecialization() const{
        return specialization;
    }
};
