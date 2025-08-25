// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : 
//


#include <string>
#include <fstream>
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

struct student
{
    string name;
    string address;
    string city;
    string state;
    string zip;
    char gender;
    int id;
    float gpa;
};
student studentArray[3];
void studentIn(int num)
{
    cout << "Enter for student " << num + 1 << ":" << endl;
    cout << "Name" << endl;
    getline(cin, studentArray[num].name);
    cout << "Address" << endl;
    getline(cin, studentArray[num].address);
    cout << "City" << endl;
    getline(cin, studentArray[num].city);
    cout << "State:" << endl;
    getline(cin, studentArray[num].state);
    cout << "Zip code:" << endl;
    getline(cin, studentArray[num].zip);
    cout << "Gender (M/F):" << endl;
    cin >> studentArray[num].gender;
    cout << "ID (number):" << endl;
    cin >> studentArray[num].id;
    cout << "GPA (float):" << endl;
    cin >> studentArray[num].gpa;
    cin.ignore(1000, 10);
    cout << " " << endl;
};
void studentOut(int num)
{
    cout << "Student " << num + 1 << ":" << endl;
    cout << "Name: " << studentArray[num].name << endl;
    cout << "Address: " << studentArray[num].address << endl;
    cout << "City: " << studentArray[num].city << endl;
    cout << "State: " << studentArray[num].state << endl;
    cout << "Zip code: " << studentArray[num].zip << endl;
    cout << "Gender: " << studentArray[num].gender << endl;
    cout << "ID: " << studentArray[num].id << endl;
    cout << "GPA: " << studentArray[num].gpa << endl;
    cout << " " << endl;

}
int main()
{
    studentIn(0);
    studentIn(1);
    studentIn(2);
    studentOut(0);
    studentOut(1);
    studentOut(2);

}