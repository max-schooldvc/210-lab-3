// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program prints out howw many weeks until i am a thousandaire, millionaire, and billionaire
//

#include <string>
#include <iostream>
using namespace std;

int main()
{
    int week = 0;
    float money = 0;
    float allowance = 0.05;
    bool c2 = false;
    bool c3 = false;
    for(week = 0; week < 100000; week++)
    {
        if (week>0) allowance = allowance * 2;
        money += allowance;
        if (money >= 1000000000)
        {
            cout << "You are a billionaire in " << week << " weeks!" << endl;
            break;
        }
        else if (money >= 1000000 && !c2)
        {
            cout << "You are a millionaire in " << week << " weeks!" << endl;
            c2 = true;
        }
        else if (money >= 1000 && !c3)
        {
            cout << "You are a thousandaire in " << week << " weeks!" << endl;
            c3 = true;
        }
        
    }
}