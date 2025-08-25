// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : demonstrates round off errors
//

#include <string>
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double x;
    for (x=0; x != 5.2; x += 0.5)
    {
        cout << x << endl;
    }
}