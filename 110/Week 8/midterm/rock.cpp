// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : This program is a rock paper scissors game, where the user makes an input choice, and then the computer's random choice is revealed.
// The computer's choice is then compared to the user's choice and the winner is displayed, the game will also be replayable until the user types "q"
//

#include <string>
#include <iostream>
#include <cstdlib> 
#include <ctime> 
using namespace std;

int main()
{
    //seeding the random number generator
    srand(time(0));
    string computerChoiceName;
    string userChoice;
    string userChoiceOut;
    bool quit = false;

    //game loop
    while (true)
    {
        //define that a correct input has not been made yet
        bool correctInput = false;

        while (correctInput == false) //loop until correct input is made
        {
            //input
            cout << "Choose: [Rock,Paper,Scissors,Quit]: ";
            cin >> userChoice;

            //convert input to a standardized format and check if it is valid
            if (userChoice == "r" || userChoice == "R" || userChoice == "Rock" || userChoice == "rock")
            {
                userChoiceOut = "R";
                correctInput = true;
            }
            else if (userChoice == "p" || userChoice == "P" || userChoice == "Paper" || userChoice == "paper")
            {
                userChoiceOut = "P";
                correctInput = true;
            }
            else if (userChoice == "s" || userChoice == "S" || userChoice == "Scissors" || userChoice == "scissors")
            {
                userChoiceOut = "S";
                correctInput = true;
            }
            else if (userChoice == "q" || userChoice == "Q" || userChoice == "Quit" || userChoice == "quit")
            {
                correctInput = true;
                quit = true;
            }

        }

        //quit condition
        if (quit == true)
        {
            break;
        }

        //generate random number
        int computerChoice = rand() % 3;

        //convert number to letters for output
        if (computerChoice == 0)
        {
            computerChoiceName = "R";
        }

        else if (computerChoice == 1)
        {
            computerChoiceName = "P";
        }

        else
        {
            computerChoiceName = "S";
        }
        
        //output part 1
        cout << "Computer:" << computerChoiceName <<", Human:" << userChoiceOut << ", "; //no endl

        //resolve the game and print part 2 on same line
        if (userChoiceOut == "R")
        {
            if (computerChoice == 0)
            {
                cout << "tie" << endl;
            }
            else if (computerChoice == 1)
            {
                cout << "Computer wins" << endl;
            }
            else
            {
                cout << "Human wins" << endl;
            }
        }

        else if (userChoiceOut == "P")
        {
            if (computerChoice == 0)
            {
                cout << "Human wins" << endl;
            }
            else if (computerChoice == 1)
            {
                cout << "tie" << endl;
            }
            else
            {
                cout << "Computer wins" << endl;
            }
        }

        else if (userChoiceOut == "S")
        {
            if (computerChoice == 0)
            {
                cout << "Computer wins" << endl;
            }
            else if (computerChoice == 1)
            {
                cout << "Human wins" << endl;
            }
            else
            {
                cout << "tie" << endl;
            }
        }

        else
        {
            cout << "error" << endl; //should never happen, and did not happen during testing
            break;
        }

        cout << endl; //adds space for next iteration

        //Please let me know if this is not what you wanted, I made the program such that it runs efficiently and is easy to understand and the user can input in a variety of ways
    }
}