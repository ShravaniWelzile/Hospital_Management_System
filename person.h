#pragma once
#include <string>
using namespace std;

// Base class for Patient and Doctor
class Person {
protected:
    string name;
    int age;

public:
    // Input basic details common to all persons
    void inputPerson();

    // Display basic details
    void displayPerson() const;

    // Getters (helpful later in appointments, searching, etc.)
    string getName() const { return name; }
    int getAge() const { return age; }
};
