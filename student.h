#ifndef STUDENT_H
#define STUDENT_H
#include <string>
#include "address.h"
#include "date.h"

using namespace std;

class Student{
private:
    string firstName;
    string lastName;
    int credits;
    Address* address;
    Date* dob;
    Date* grad;
public:
    Student();
    ~Student();
    void init(string csvLine);
    string getFirstName();
    string getLastName();
    void printStudent();
};
#endif
