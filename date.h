#ifndef DATE_H
#define DATE_H
#include <string>

using namespace std;

class Date{
private:
    string date;
public:
    void init(string d);
    void printDate();
};
#endif
