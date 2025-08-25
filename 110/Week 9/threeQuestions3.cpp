// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program is a quiz with three questions using a function that returns a bool and counts how many answers are correct
//

#include <string>
using namespace std;
#include <iostream>
#include <cmath>
using namespace std;

bool questionAnswer(string question, string answer, string altAnswer)
{
    cout << question << endl;
    string userAnswer;
    cin >> userAnswer;
    if (userAnswer == answer || userAnswer == altAnswer)
    {
        cout << "Correct!" << endl;
        cout << endl;
        return true;
    }
    else
    {
        cout << "Incorrect! "<< endl;
        cout << endl;
        return false;
    }
    
}

int main()
{
    int correct = 0;
    if(questionAnswer("Who invented computers?", "Bill Gates", "Gates")) correct++;
    if(questionAnswer("When were computers invented", "1999", "99")) correct++;
    if(questionAnswer("How many computer languages are there?", "Lots", "many")) correct ++;

    cout << "You got " << correct << " out of 3 questions correct!" << endl;
}