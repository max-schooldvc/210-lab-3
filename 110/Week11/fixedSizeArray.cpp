// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : averages inputs using an array
//

#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    // open file
    int score[4];
    cout << "enter a number ";
    cin >> score[0];
    cin.ignore(1000, 10);
    cout << "enter a number ";
    cin >> score[1];
    cin.ignore(1000, 10);
    cout << "enter a number ";
    cin >> score[2];
    cin.ignore(1000, 10);
    cout << "enter a number ";
    cin >> score[3];
    cin.ignore(1000, 10);

    // sum
    int scoreTotal = 0;
    for (int i = 0; i < 4; i++)
    {
        scoreTotal += score[i];
    }
    double average = scoreTotal / 4.0;
    // output the average
    cout << "The average is: " << average << endl;
    // # greater than average
    int nGreater = 0;
    for (int i = 0; i < 4; i++)
    {
        if (score[i] > average)
        {
            nGreater++;
        }
    }
    cout << "The number of scores greater than the average is: " << nGreater << endl;

}