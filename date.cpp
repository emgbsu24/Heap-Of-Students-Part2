#include "date.h"
#include <iostream>

using namespace std;

void Date::init(string d){
	date = d;
}
void Date::printDate(){
    cout << date << endl;
}
