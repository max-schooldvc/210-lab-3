// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program is a modification of mysavingsplan1 with a password
// I would have done mortgagecalculator 1 or 2 but the specified output was not from those programs

#include <string>
using namespace std;
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    //password loop
    string password = "password";
    string userpassword;

    while (true)
    {
        cout << "Enter the password: ";
        cin >> userpassword;
        if (userpassword == password)
        {
            break; 
        }
        else
        {
            cout << "Incorrect password, please try again." << endl;
        }
    }

    //program
    float dollar=150;
    float interest = 0.04;
    float years = 50;
    float n = 12;
    float monthlyPayment = dollar * (pow(1 + interest / n, n * years) - 1) / (interest / n);
    
    
    cout << "by depositing $" << dollar << " a month for "<< years << " years at " << interest *100 <<"% interest, you will have $" << monthlyPayment << endl;


}