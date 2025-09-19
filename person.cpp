#include "person.h"
#include<iostream>
using namespace std;

void Person::inputPerson(){
    cout<<"Enter Name:";
    getline(cin,name);
    cout<<"Enter Age:";
    cin>>age;
    cin.ignore();
    cout<<"Enter Gender:";
    getline(cin,gender);

}
void Person::displayPerson() const{
     cout<<"Name: "<<name<<"\n";
     cout<<"Age: "<<age<<"\n";
     cout<<"Gender: "<<gender<<"\n";


}
