// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : determines whether you passed a test
//

#include <string>
using namespace std;
#include <iostream>
#include <cstdlib> 
#include <ctime> 
using namespace std;

int main()
{
    char grade;
    cout << "What is your grade? [A, B, C, D, F]: ";
    cin >> grade;
    switch (grade)
    {
        case 'A':
        case 'B':
        case 'C':
            cout << "You pass" << endl;
            break;
        case 'D':
        case 'F':
            cout << "You do NOT pass" << endl;
            break;
        default:
            cout << "Invalid entry" << endl;
            break;
    }
}