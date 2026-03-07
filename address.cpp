#include "address.h"
#include <iostream>

using namespace std;

void Address::init(string street, string city, string state, string zip){
    this->street = street;
    this->city = city;
    this->state = state;
    this->zip = zip;
}
void Address::printAddress(){
    cout << street << endl;
    cout << city << ", " << state << " " << zip << endl;
}
