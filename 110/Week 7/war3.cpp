// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this is based on the card game war, with random outputs and a winner, if it is a draw the game will replay until it is not
//
#include <string>
using namespace std;
#include <iostream>
#include <cstdlib> 
#include <ctime> 
using namespace std;

int main()
{
    bool tie = false;
    srand(time(0));
    //generation of random numbers
    bool quit = false;
    while (true)
    {
        int player = rand() % 12 +2;
        int computer = rand() % 12 + 2;
        //convert to names
        int csuit = rand() % 3;
        string computero;
            if (computer == 11)
            {
                computero = "Jack";
            }
            else if (computer == 12)
            {
                computero = "Queen";
            }
            else if (computer == 13)
            {
                computero = "King";
            }
            else if (computer == 14)
            {
                computero = "Ace";
            }
            else
            {
                computero = to_string(computer);
            }
        //convert to suits
        string csuito;
            if (csuit == 1)
            {
                csuito = "diamonds";
            }
            else if (csuit == 2)
            {
                csuito = "hearts";
            
            }
            else if (csuit == 3)
            {
                csuito = "clubs";
            }
            else
            {
                csuito = "spades";
            }
        //computer output
        cout << "The computer drew a " << computero << " of "<< csuito <<endl;

        int psuit = rand() % 3;
        string playero;
        //convert to names
            if (player == 11)
            {
                playero = "Jack";
            }
            else if (player == 12)
            {
                playero = "Queen";
            }
            else if (player == 13)
            {
                playero = "King";
            }
            else if (player == 14)
            {
                playero = "Ace";
            }
            else
            {
                playero = to_string(player);
            }
        //convert to suits
        string psuito;
            if (psuit == 1)
            {
                psuito = "diamonds";
            }
            else if (psuit == 2)
            {
                psuito = "hearts";
            
            }
            else if (psuit == 3)
            {
                psuito = "clubs";
            }
            else
            {
                psuito = "spades";
            }
        //user output
        cout << "You drew a " << playero << " of "<< psuito <<endl;
        //resolve the game
            if (player > computer)
            {
                cout << "<<You win!>>" << endl;
                tie = false;
            }
            else if (player < computer)
            {
                cout << "<<You lose!>>" << endl;
                tie = false;
            }
            else
            {
                cout << "<<It's a tie!>>" << endl;
                tie = true;
            }

            bool noanswer = true;
            while (noanswer == true)
            {
                cout << "Continue? [Y/N]";
                char response;
                cin >> response;
                if (response == 'N' || response == 'n')
                {
                    noanswer = false;
                    quit = true;

                    break;
                }
                else if (response == 'Y' || response == 'y')
                {
                    noanswer = false;
                }

            }

            if (quit == true)
            {
                break;
            }
            
        
    }
}
