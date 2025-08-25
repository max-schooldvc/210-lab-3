// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program is a guessing game with the user and computer that loops until they get it right
//

#include <string>
using namespace std;
#include <iostream>
#include <cstdlib> // rand & srand
#include <ctime> // time
using namespace std;
int main()
{
    
    srand(time(0));

    // Generate a random number between 1 and 10
    int computer = rand() % 100 + 1;
    cout << "Guess a number between 1 and 100: ";
    while (true)
    {
        
        int user;
        cin >> user;

        if (user == computer)
        {
            cout << "That's right -- it's " << computer << "!" << endl;
            break; // Exit the loop if the guess is correct
        }
        else if (user < computer)
        {
            cout << "That's too low, guess again" << endl;
            
        }
        else
        {
            cout << "That's too high, guess again" << endl;
            
        }
    }

    return 0;
}