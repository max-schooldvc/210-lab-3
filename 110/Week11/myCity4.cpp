// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program outputs 5 temperatures from an array and has the low and high
//

#include <string>
#include <fstream>
#include <iostream>
using namespace std;

int main()
{
    int temp[5];
    cout << "enter the high temperature for the monday" << endl;
    cin >> temp[0];
    cin.ignore(1000, 10);
    cout << "enter the high temperature for the tuesday" << endl;
    cin >> temp[1];
    cin.ignore(1000, 10);
    cout << "enter the high temperature for the wednesday" << endl;
    cin >> temp[2];
    cin.ignore(1000, 10);
    cout << "enter the high temperature for the thursday" << endl;
    cin >> temp[3];
    cin.ignore(1000, 10);
    cout << "enter the high temperature for the friday" << endl;
    cin >> temp[4];
    cin.ignore(1000, 10);
    cout << " " << endl;

    int low = temp[0];
    int high = temp[0];
    int hicnt = 0;
    int locnt = 0;
    for (int i = 0; i < 5; i++)
    {
        
        if (temp[i] < low)
        {
            low = temp[i];
            locnt = 1;

        }
        else if (temp[i] == low)
        {
            locnt++;
        }
        
        if (temp[i] > high)
        {
            high = temp[i];
            hicnt = 1;
        }
        else if (temp[i] == high)
        {
            hicnt++;
        }

    }
    
    cout << "Los Angeles, CA, forecast high temperatures:" << endl;
    cout << "Monday, Febuary 10, " << temp[0] << " degrees" << endl;
    cout << "Tuesday, Febuary 11, " << temp[1] << " degrees" << endl;
    cout << "Wednesday, Febuary 12, " << temp[2] << " degrees" << endl;
    cout << "Thursday, Febuary 13, " << temp[3] << " degrees" << endl;
    cout << "Friday, Febuary 14, " << temp[4] << " degrees" << endl;
    cout << " " << endl;
    cout << "the low for this week is " << low << " degrees, occuring "<< locnt << " times" << endl;
    cout << "the high for this week is " << high << " degrees, occuring "<< hicnt<< " times" << endl;
    cout << " " << endl;
    cout << "source: weather.com" << endl;

}