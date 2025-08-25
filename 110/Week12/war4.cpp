// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : 
//
#include <string>
#include <iostream>
#include <cstdlib> 
#include <ctime> 
#include <iomanip>
using namespace std;
struct card
{
    int number;
    int suitnumber;
    string suit;
    string numberout;
    int score;
};
card player;
card computer;
void naming(card& user)
{
    if (user.suitnumber == 1)
    {
        user.suit = "Diamonds";
    }
    else if (user.suitnumber == 2)
    {
        user.suit = "Hearts";
    }
    else if (user.suitnumber == 3)
    {
        user.suit = "Clubs";
    }
    else if (user.suitnumber == 4)
    {
        user.suit = "Spades";
    }
    if (user.number == 11)
    {
        user.numberout = "Jack";
    }
    else if (user.number == 12)
    {
        user.numberout = "Queen";
    }
    else if (user.number == 13)
    {
        user.numberout = "King";
    }
    else if (user.number == 14)
    {
        user.numberout = "Ace";
    }
    else
    {
        user.numberout = to_string(user.number);
    }
}
void game()
{
    string result = "error";
    player.number = rand() % 12 + 2;
    player.suitnumber = rand() % 4 + 1;
    computer.number = rand() % 12 + 2;
    computer.suitnumber = rand() % 4 + 1;
    if (computer.number < player.number)
    {
        result = "You win!";
        player.score++;
    }
    else if (computer.number > player.number)
    {
        result = "Computer wins!";
        computer.score++;
    }
    else
    {
        result = "It's a tie!";
    }
    naming(player);
    naming(computer);
    cout << "You drew a " << player.numberout << " of " << player.suit << endl;
    cout << "Computer drew a " << computer.numberout << " of " << computer.suit << endl;
    cout << result << endl;
    cout << "Your score: " << player.score;
    cout << ", Computer score: " << computer.score << endl;
    
}
bool yesOrNo()
{
    char answer;
    cout << "Do you want to play again? (y/n): ";
    cin >> answer;
    if (answer == 'y' || answer == 'Y')
        return true;
    else if (answer == 'n' || answer == 'N')
        return false;
    else
        return yesOrNo();
}

int main()
{
    srand(time(0));
    game();
    while (yesOrNo() == true)
    {
        game();
    }
}
