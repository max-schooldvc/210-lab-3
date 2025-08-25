// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : the program generates 5 addition problems with random numbers between 0 and 10, the user inputs the answer and the program tells them if they are correct or not
//

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

void additionProblem(int a, int b)
{
    int userAnswer;
    cout << "\n" << a << " + " << b << " = ";
    cin >> userAnswer;
    cin.ignore(1000, 10);

    int theAnswer = a + b;
    if (userAnswer == theAnswer)
    {
        cout << "Correct!" << endl;
    }
    else
    {
        cout << "Very good, but a better answer is "<< theAnswer << endl;
    }
    
}

int main()
{
    srand(time(0));
    int x = rand() % 11;
    int y = rand() % 11;
    additionProblem(x, y);
    x = rand() % 11;
    y = rand() % 11;
    additionProblem(x, y);
    x = rand() % 11;
    y = rand() % 11;
    additionProblem(x, y);
    x = rand() % 11;
    y = rand() % 11;
    additionProblem(x, y);
    x = rand() % 11;
    y = rand() % 11;
    additionProblem(x, y);
}