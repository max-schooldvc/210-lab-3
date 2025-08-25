// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program outputs 5 temperatures from an array
//

#include <string>
#include <fstream>
#include <iostream>
using namespace std;

int main()
{

    int temp[5] = { 76, 82, 79, 85, 88 };
    cout << "Los Angeles, CA, forecast high temperatures:" << endl;
    cout << "Monday, Febuary 10, " << temp[0] << " degrees" << endl;
    cout << "Tuesday, Febuary 11, " << temp[1] << " degrees" << endl;
    cout << "Wednesday, Febuary 12, " << temp[2] << " degrees" << endl;
    cout << "Thursday, Febuary 13, " << temp[3] << " degrees" << endl;
    cout << "Friday, Febuary 14, " << temp[4] << " degrees" << endl;
    cout << "source: weather.com" << endl;

}