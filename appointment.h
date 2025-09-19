#pragma once
#include<string>
#include<fstream>
#include<vector>
#include "patient.h"
#include "doctor.h"
using namespace std;

class Appointment
{
private:
    int appointmentID;
    int patientID;
    int doctorID;
    string date;
    string time;
public:
    void inputAppointment();
    void displayAppointment() const;

     // --- NEW Phase 3 methods ---
    void saveToFile(ofstream &out) const;
    void loadFromFile(ifstream &in);

    // helper getters
    int getAppointmentID() const { return appointmentID; }
    int getPatientID() const { return patientID; }
    int getDoctorID() const { return doctorID; }
    string getDate() const { return date; }
    string getTime() const { return time; }
};

