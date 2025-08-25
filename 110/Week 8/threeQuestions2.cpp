// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program is a quiz with three questions using a function 

#include <string>
using namespace std;
#include <iostream>
#include <cmath>
using namespace std;

void questionAnswer(string question, string answer, string altAnswer)
{
    cout << question << endl;
    string userAnswer;
    cin >> userAnswer;
    if (userAnswer == answer || userAnswer == altAnswer)
    {
        cout << "Correct!" << endl;
    }
    else
    {
        cout << "Incorrect! "<< endl;
    }
    cout << endl;
}

int main()
{
    questionAnswer("Who invented computers?", "Bill Gates", "Gates");
    questionAnswer("When were computers invented", "1999", "99");
    questionAnswer("How many computer languages are there?", "Lots", "many");
}