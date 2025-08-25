// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : calls a password input function, with 3 tries and then asks user to input loan amount and interest rate, then calculates the monthly payment
//

#include <iostream>
#include <string>
#include <cmath>
using namespace std;

void getPassword()
{
    bool pass = false;
    int i = 0;
    for (int i = 0; i < 3; i++)
    {
        string password;
        cout << "Enter the password: ";
        getline(cin, password);
        if (password == "Rumpelstiltskin")
        {
            pass = true; 
            break; 
        } 
        cout << "INVALID" << endl; // loops, saying invalid until it isnt or 3 tries
    }
    // after loop is completed it checks whether the password was correct
    if (pass == false) exit(0);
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