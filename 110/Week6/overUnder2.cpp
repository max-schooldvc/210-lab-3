// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program is a guessing game with the user and computer, modified
//

#include <string>
using namespace std;
#include <iostream>
#include <cstdlib> 
#include <ctime> 
using namespace std;
int main()
{
    // Seed the random number generator once
    srand(static_cast<unsigned int>(time(0)));

    // Generate a random number between 1 and 10
    int computer = rand() % 10 + 1;

    while (true)
    {
        cout << "Guess a number between 1 and 10: ";
        int user;
        cin >> user;

        if (user == computer)
        {
            cout << "That's right -- it's " << computer << "!" << endl;
            break; // Exit the loop if the guess is correct
        }
        else if (user < computer)
        {
            cout << "That's too low -- it's " << computer << "." << endl;
            break;
        }
        else
        {
            cout << "That's too high -- it's " << computer << "." << endl;
            break;
        }
    }

    return 0;
}