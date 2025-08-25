// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program is a quiz with three questions

#include <string>
using namespace std;
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
// questions
cout << "1+1=?" << endl;
int answer1;
cin >> answer1;
if (answer1 == 2)
{
cout << "Correct!" << endl;
}
else
{
cout << "Incorrect, the answer is 2" << endl;
}
//2nd question
cout << "100-99=?" << endl;
int answer2;
cin >> answer2;
if (answer2 == 1)
{
cout << "Correct!" << endl;
}
else
{
cout << "Incorrect, the answer is 1" << endl;
}
//3rd question
cout << "12+21=?" << endl;
int answer3;
cin >> answer3;
if (answer3 == 33)
{
cout << "Correct!" << endl;
}
else
{
cout << "Incorrect, The answer is 33" << endl;
}



}