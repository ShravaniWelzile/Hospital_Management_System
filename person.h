#pragma once
#include<string>
using namespace std;

class Person{
    protected:
        string name;
        int age;
        string gender;

    public:
        void inputPerson();
        void displayPerson() const;


};

