#pragma once
#include<string>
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
};

