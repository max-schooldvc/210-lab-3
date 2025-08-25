// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program is a guessing game with the user and value, modified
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
    int value = rand() % 100 + 1;
    int guesses[1000] = {0}; 
    int i = 0; 
    int user;
    bool dupe = false;
    cout << "I'm thinking of a number between 1 and 100. Guess what it is: ";
    while (true)
    {
        dupe = false;
        cin >> user;
        guesses[i] = user; // Store the guess in the array
        i++;
        for (int j = 0; j < i-1; j++)
        {
            if (user == guesses[j])
            {
                cout << "You already guessed "<< guesses[j]<< " -- guess again: ";
                i--; // Decrement i to not count the duplicate guess
                dupe = true;
                
            }
        }
        if (user == value)
        {
            cout << "That's right -- it's " << value << "!" << endl;
            break; // Exit the loop if the guess is correct
        }
        else if (user < value && !dupe)
        {
            cout << "That's too low -- guess again: ";
        }
        else if (user > value && !dupe)
        {
            cout << "That's too high -- guess again: ";
        }
    }

}