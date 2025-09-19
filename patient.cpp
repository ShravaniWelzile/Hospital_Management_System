#include "patient.h"
#include<iostream>

using namespace std;

void Patient::inputPatient(){
    cout<<"\n ---------Enter Patient details-----------";
    cout<<"Enter Patient ID: ";
    cin>>patientID;
    cin.ignore();
    inputPerson();
    cout<<"Enter medical history: ";
    getline(cin,medicalHistory);

}
void Patient::displayPatient() const{
    cout<<"\n ----------Patient Details-------------";
    cout<<"Patient ID: "<<patientID<<"\n";
    displayPerson();
    cout<<"Medical History: "<<medicalHistory<<"\n";

}

//save patient to file in csv manner
void Patient::saveToFile(ofstream& file)const{
    file<<patientID<<","<<name<<","<<age<<","<<medicalHistory<<"\n";
}

//load patien from file
void Patient::loadFromFile(ifstream& file){
    string line;
    if (getline(file, line)) {
        size_t p1 = line.find(',');
        size_t p2 = line.find(',', p1 + 1);
        size_t p3 = line.find(',', p2 + 1);

        patientID = stoi(line.substr(0, p1));
        name = line.substr(p1 + 1, p2 - p1 - 1);
        age = stoi(line.substr(p2 + 1, p3 - p2 - 1));
        medicalHistory = line.substr(p3 + 1);
}
}