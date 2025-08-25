#include <string>
using namespace std;
#include <iostream>
using namespace std;
int main()
{
float temp;
cout << "Enter the temperature in Celsius: ";
cin >> temp;
float fahrenheit = temp * 9 / 5 + 32;
char degree = 0xF8;
cout << temp <<  " celcius equals: " << fahrenheit << " farenheit"<< endl;



}
