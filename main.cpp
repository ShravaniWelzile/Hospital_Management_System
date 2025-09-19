#include <iostream>
#include "patient.h"
#include "doctor.h"
#include "appointment.h"
using namespace std;

int main() {
    Patient p;
    Doctor d;
    Appointment a;

    p.inputPatient();
    d.inputDoctor();
    a.inputAppointment();

    p.displayPatient();
    d.displayDoctor();
    a.displayAppointment();

    return 0;
}
