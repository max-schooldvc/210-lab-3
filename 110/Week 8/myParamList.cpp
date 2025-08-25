// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : the program makesa function that calculates the average of three numbers, the user inputs the three numbers and the average is calculated and displayed
//

#include <iostream>
#include <string>
using namespace std;

double calcAverage (int a, int b, int c)
{
    double result = 0.0;
    result = (a + b + c) / 3.0;
    return result;
}

int main()
{
    int x;
    int y;
    int z;
    cout << "Enter the first whole number: ";
    cin >> x;
    cout << "Enter the second whole number: ";
    cin >> y;
    cout << "Enter the third whole number: ";
    cin >> z;
    double w = calcAverage(x, y, z);
    cout << "The average is " << w << endl;
}