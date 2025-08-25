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

    struct guesses // open struct
    {
        int guess;
        guesses* next; //pointer to next
    };

    guesses* start = 0; // indicate start
    int i = 0;
    int k = 0; 
    int user;
    bool dupe = false;
    cout << "I'm thinking of a number between 1 and 100. Guess what it is: ";
    while (true)
    {
        dupe = false;
        cin >> user;
        guesses* k = new guesses; //indicates the 'i' guess is a new guess
        k->guess = user; 
        k->next = start; // changes the start from 0 to the 'i' guess
        start = k; 
        k++;// guess count for struct
        i++; //general guess count, just integer
        guesses* current = start->next; // Start from the second guess
        
        while (current != nullptr)
        {
            if (user == current->guess) // Check if the guess is in the linked list
            {
                cout << "You already guessed " << current->guess << " -- guess again: ";
                i--;
                dupe = true;
                break;
            }
            current = current->next; // Move to the next node
        }
        if (user == value)
        {
            cout << "That's right -- it's " << value << "!" << endl;
            break; 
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