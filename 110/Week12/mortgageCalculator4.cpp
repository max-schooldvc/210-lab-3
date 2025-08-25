// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : interest rate calculator with a struct 
//


#include <string>
#include <fstream>
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main()
{
    struct mortgage
    {
        float dollar;
        float interest;
        float years = 30;
    };
    mortgage a;

    cout << "Enter the loan amount as a whole number: ";
    cin >> a.dollar;
    cin.ignore(1000, 10);
    cout << "Enter the interest rate as a whole number";
    cin >> a.interest;
    cin.ignore(1000, 10);
    a.interest = a.interest / 100;

    float monthlyPayment = (a.dollar * a.interest / 12) / (1 - pow(1 + a.interest / 12, -a.years * 12));
    cout << "Your loan is $" << a.dollar << endl;
    cout << "Your interest rate is " << a.interest * 100 << "%" << endl;
    cout << "Your loan is " << a.years << " years" << endl;
    cout << "Your monthly payment will be $" << monthlyPayment << endl;
}