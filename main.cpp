#include <iostream>
#include <vector>
#include <fstream>

#include "date.h"
#include "address.h"
#include "student.h"

using namespace std;

void loadStudents(vector<Student*>& students);
void printStudents(vector<Student*>& students);
void showStudentNames(vector<Student*>& students);
void findStudent(vector<Student*>& students);
void delStudents(vector<Student*>& students);
string menu();

int main(){
    vector<Student*> students;
    loadStudents(students);
    string choice;
    do{
        choice = menu();
        if(choice == "1"){
            showStudentNames(students);
        }
        else if(choice == "2"){
            printStudents(students);
        }
        else if(choice == "3"){
            findStudent(students);
        }
    }while(choice != "0");
    delStudents(students);
    return 0;
}

void loadStudents(vector<Student*>& students){
    ifstream inFile;
    string currentLine;
    inFile.open("students.csv");
    while(getline(inFile, currentLine)){
        Student* s = new Student();
        s->init(currentLine);
        students.push_back(s);
    }
    inFile.close();
}
void printStudents(vector<Student*>& students){
    for(int i=0;i<students.size();i++){
        students[i]->printStudent();
    }
}

void showStudentNames(vector<Student*>& students){
    for(int i=0;i<students.size();i++){
        cout << students[i]->getLastName()
             << ", "
             << students[i]->getFirstName()
             << endl;
    }
}

void findStudent(vector<Student*>& students){
    string name;
    cout << "Last name of student: ";
    cin >> name;
    for(int i=0;i<students.size();i++){
        if(students[i]->getLastName().find(name) != string::npos){
            students[i]->printStudent();
        }
    }
}

void delStudents(vector<Student*>& students){
    for(int i=0;i<students.size();i++){
        delete students[i];
    }

    students.clear();
}

string menu(){
    string choice;
    cout << "0) quit\n";
    cout << "1) print all student names\n";
    cout << "2) print all student data\n";
    cout << "3) find a student\n";

    cout << "\nplease choose 0-3: ";
    cin >> choice;

    return choice;
}
