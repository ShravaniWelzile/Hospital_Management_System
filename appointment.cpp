#include"appointment.h"
#include<iostream>
using namespace std;

void Appointment::inputAppointment(){
    cout<<"\n+++++++++++Enter Appointment Details++++++++++++++";
    cout<<"Enter AppointmentID: ";
    cin>>appointmentID;
    cin.ignore();

    cout<<"Enter Patient ID: ";
    cin>>patientID;
    cin.ignore();

    cout<<"Enter Doctor ID:";
    cin>>doctorID;
    cin.ignore();

    cout<<"Enter Date: (yyyy-mm-dd)";
    getline(cin,date);
    cout<<"Enter Time: (hh:mm)";
    getline(cin,time);
}

void Appointment::displayAppointment() const {
    cout << "\n--- Appointment Details ---\n";
    cout << "Appointment ID: " << appointmentID << "\n";
    cout << "Patient ID: " << patientID << "\n";
    cout << "Doctor ID: " << doctorID << "\n";
    cout << "Date: " << date << "\n";
    cout << "Time: " << time << "\n";
}