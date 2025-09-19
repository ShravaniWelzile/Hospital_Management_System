#include <iostream>
#include<fstream>
#include<vector>
#include "patient.h"
#include "doctor.h"
#include "appointment.h"
using namespace std;

//store data in memory
vector<Patient> patients;
vector<Doctor> doctors;
vector<Appointment> appointments;

// File handling
void loadData(){
    //load patients
    ifstream pin("patients.txt");
    if(pin.is_open()){
        while(!pin.eof()){
            Patient p;
            p.loadFromFile(pin);
            if(pin) patients.push_back(p);
        }
        pin.close();
    }

    //load Doctors
    ifstream din("doctors.txt");
    if(din.is_open()){
        while(!din.eof()){
            Doctor d;
            d.loadFromFile(din);
            if(din) doctors.push_back(d);
        }
        din.close();
    }

    //load appointments
    ifstream ain("appointments.txt");
    if(ain.is_open()){
        while(!ain.eof()){
            Appointment a;
            a.loadFromFile(ain);
            if(ain) appointments.push_back(a);
        }
        ain.close();
    }

}
void saveData(){

    //save Patients
    ofstream pout("patients.txt");
    for(auto &p:patients){
        p.saveToFile(pout);
    }
    pout.close();

    //save Doctors
    ofstream dout("doctors.txt");
    for(auto &d:doctors){
        d.saveTofile(dout);
    }
    dout.close();

    //save appointments
    ofstream aout("appointments.txt");
    for(auto &a:appointments){
        a.saveToFile(aout);
    }
    aout.close();
}

//++++++++ Menu ++++++++++++
void menu(){
    int ch;
    do{
        cout << "\n===== Hospital Management System (Phase 3) =====\n";
        cout << "1. Add Patient\n";
        cout << "2. Display Patients\n";
        cout << "3. Add Doctor\n";
        cout << "4. Display Doctors\n";
        cout << "5. Add Appointment\n";
        cout << "6. Display Appointments\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> ch;
        cin.ignore();

        if(ch==1){
            Patient p;
            p.inputPatient();
            patients.push_back(p);
            saveData();
        }
        else if(ch==2){
            for(auto &p:patients) p.displayPatient();
        }
        else if(ch==3){
            Doctor d;
            d.inputDoctor();
            doctors.push_back(d);
            saveData();
        }
        else if(ch==4){
            for(auto &d:doctors) d.displayDoctor();
        }
        else if(ch==5){
            Appointment a;
            a.inputAppointment();
            appointments.push_back(a);
            saveData();
        }
        else if (ch== 6) {
            for (auto &a : appointments) a.displayAppointment();
        } 
        else if (ch == 7) {
            cout << "Exiting... Data saved.\n";
        } 
        else {
            cout << "Invalid choice! Try again.\n";
        }
    }while(ch!=7);

}

//=========== Main =============
int main(){
    loadData();
    menu();
    return 0;
}



//phase 2
// int main() {
//     Patient p;
//     Doctor d;
//     Appointment a;

//     p.inputPatient();
//     d.inputDoctor();
//     a.inputAppointment();

//     p.displayPatient();
//     d.displayDoctor();
//     a.displayAppointment();

//     return 0;
// }
