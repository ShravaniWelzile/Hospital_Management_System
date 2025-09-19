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