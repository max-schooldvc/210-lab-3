// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : calls a password input function and then asks user to input loan amount and interest rate, then calculates the monthly payment
//

#include <iostream>
#include <string>
#include <cmath>
using namespace std;

void getPassword()
{
    while (true)
    {
        string password;
        cout << "Enter the password: ";
        getline(cin, password);
        if (password == "Rumpelstiltskin") break; //ends loop
        cout << "INVALID" << endl; //else
    }
}

int main()
{
    getPassword(); //fucntion call
    float dollar;
    float interest;
    float years = 30; //programmer input

    cout << "What's the amount borrowed? ";
    cin >> dollar;
    cout << "What's the annual interest rate? ";
    cin>> interest;
    interest = interest / 100;

    float monthlyPayment = (dollar * interest / 12) / (1 - pow(1 + interest / 12, -years * 12));
    cout << endl;
    cout << "Your loan is $" << dollar << endl;
    cout << "Your interest rate is " << interest * 100 << "%" << endl;
    cout << "Your loan is " << years << " years" << endl;
    cout << "Your monthly payment will be $" << monthlyPayment << endl; //output
}