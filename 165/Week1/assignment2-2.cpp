//***********************************************************************************************************************************
//Description: This program calculated mph using a function !!!!!!!!!PART 2!!!!!!!!! , (skipped part 3 per the syllabus)
// Author: Max Kechely
//COMSC-165 Section 5098
//Date 6/16/25
//Status: Complete
//***********************************************************************************************************************************

#include <iostream>
using namespace std;

// Function prototype
double calculate(double miles, double hours);

int main() {
    double miles, hours, milesPerHour;
    cout << "Please input the miles traveled\n";
    cin >> miles;
    cout << "Please input the hours traveled\n";
    cin >> hours;
    milesPerHour = calculate(miles, hours);
    cout.setf(ios::fixed); //set fixed point notation
    cout.precision(2); //set precision to 2 decimal places
    cout << "Your speed is " << milesPerHour << " miles per hour" << endl;
    return 0;
}

double calculate(double miles, double hours) {
    return miles / hours;
}