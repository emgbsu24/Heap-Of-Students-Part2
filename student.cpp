#include "student.h"
#include <sstream>
#include <iostream>
#include <vector>

using namespace std;

Student::Student(){
}
Student::~Student(){
    delete address;
    delete dob;
    delete grad;
}

void Student::init(string csvLine){
    stringstream ss(csvLine);
    string token;
    vector<string> data;

    while(getline(ss, token, ',')){
        data.push_back(token);
    }
    lastName = data[0];
    firstName = data[1];

    address = new Address();
    address->init(data[2], data[3], data[4], data[5]);

    dob = new Date();
    dob->init(data[6]);

    grad = new Date();
    grad->init(data[7]);

    credits = stoi(data[8]);
}

string Student::getFirstName(){
    return firstName;
}

string Student::getLastName(){
    return lastName;
}

void Student::printStudent(){
    cout << firstName << " " << lastName << endl;
    address->printAddress();
    cout << "DOB: ";
    dob->printDate();
    cout << "Grad: ";
    grad->printDate();
    cout << "Credits: " << credits << endl;
    cout << "----------------------" << endl;
}
