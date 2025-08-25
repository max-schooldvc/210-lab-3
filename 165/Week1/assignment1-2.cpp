//***********************************************************************************************************************************
//Description: This program counts the sick days of tellers
// Author: Max Kechely
//COMSC-165 Section 5098
//Date 6/16/25
//Status: Complete
//***********************************************************************************************************************************

#include <iostream>

using namespace std;
int main(){

    // declarations
    int numTellers = 0;
    int numYears = 0;
    int numSickDays = 0;
    int totalSickDays = 0;

    // input section
    cout << "How many tellers worked at Nation’s Bank during each of the last three years ? "<< endl;
    cin >> numTellers;
    for(int j = 1; j<= numTellers; j++) 
    {
        for(int i = 0; i < 3; i++) 
        {
            cout<< "How many days was teller " << j << "  out sick during year " << i+1 << "?" << endl;
            cin >> numSickDays;
            totalSickDays += numSickDays; // Accumulate total sick days
            numSickDays = 0; // Reset for the next iteration
        }

    }
    // output section
    cout << "The " << numTellers << " tellers at Nation’s Bank were out sick a total of " 
         << totalSickDays << " days during the last three years." << endl;
    return 0;

}