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
// --- Save appointment record to file ---
void Appointment::saveToFile(ofstream &out) const {
    out << appointmentID << "\n";
    out << patientID << "\n";
    out << doctorID << "\n";
    out << date << "\n";
     out << time << "\n";
}

// --- Load appointment record from file ---
void Appointment::loadFromFile(ifstream &in) {
    in >> appointmentID;
    in >> patientID;
    in >> doctorID;
    in.ignore();            // clear newline before reading date
    getline(in, date);
     getline(in, time);
}