//***********************************************************************************************************************************
//Description: This program counts votes of favorite beverages
// Author: Max Kechely
//COMSC-165 Section 5098
//Date 6/16/25
//Status: Complete
//***********************************************************************************************************************************

#include <iostream>

using namespace std;
int main() {

    // declarations
    int coffeeVotes = 0;
    int teaVotes = 0;
    int cokeVotes = 0;
    int ojVotes = 0;
    int vote = 0;
    int numPeople = 0;

    //initial output
    cout << "1. Coffee 2. Tea 3. Coke 4. Orange Juice" << endl;

    while(vote!= -1){
        // input section
        cout << "please enter the favorite beverage of person #" << numPeople + 1;
        cout << ", choose 1, 2, 3, or 4 from the above menu or -1 to exit the program: ";
        cin >> vote;
        // process votes
        switch(vote) {
            case 1:
                coffeeVotes++;
                break;
            case 2:
                teaVotes++;
                break;
            case 3:
                cokeVotes++;
                break;
            case 4:
                ojVotes++;
                break;
            case -1:
                numPeople--; // Decrement numPeople to not count the exit vote
                break;
            default:
                cout << "Invalid input" << endl;
                break;
        }
        numPeople++; //moves on to the next person

    }
    cout << "Total number of people surveyed: " << numPeople << endl;
    cout << "Coffee votes: " << coffeeVotes << endl;
    cout << "Tea votes: " << teaVotes << endl;
    cout << "Coke votes: " << cokeVotes << endl;
    cout << "Orange Juice votes: " << ojVotes << endl;

    return 0;
}