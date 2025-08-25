#include <string>
using namespace std;
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
int age;
cout << "Enter your age: ";
cin >> age;

string name;
cout << "Enter your name: ";
cin >> name;

double temp;
cout << "Enter the temperature in Celsius: ";
cin >> temp;

string location;
cout << "Enter your location: ";
cin >> location;
cout << " " << endl;
cout << name << " is " << age << " years old "<< endl;
cout << "It's " << temp << " degrees in " << location << endl;


int n = 7;
int m = 6;

cout << m/n << endl;
}