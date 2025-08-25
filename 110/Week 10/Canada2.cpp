// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program converts a temperature in Celsius to Fahrenheit
//

#include <string>
#include <fstream>
#include <iostream>
using namespace std;

void tempConversion(float x)
{
    float fahrenheit = x * 9 / 5 + 32;
    cout << x <<  " celcius equals: " << fahrenheit << " farenheit"<< endl;

}

int main()
{
    // open file
    ifstream fin;
    string file = "temps.txt";
    fin.open(file.c_str());
    if (!fin.good()) throw "I/O error";

    while (true)
    {
        float temp;
        fin >> temp;
        fin.ignore(1000, 10);
        if (temp == -999) break;
        tempConversion(temp);
        
    }
}