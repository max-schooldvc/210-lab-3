// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program calculates the monthly payment on a mortgage, given the loan amount, interest rate, and number of years
//


#include <string>
#include <fstream>
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    // open file
    ifstream fin;
    string file = "mortgage.txt";
    fin.open(file.c_str());
    if (!fin.good()) throw "I/O error";

    float dollar;
    float interest;
    float years = 30;

    cout << "Enter the loan amount as a whole number: ";
    fin >> dollar;
    cout << "Enter the interest rate as a whole number";
    fin>> interest;
    interest = interest / 100;

    float monthlyPayment = (dollar * interest / 12) / (1 - pow(1 + interest / 12, -years * 12));
    cout << "Your loan is $" << dollar << endl;
    cout << "Your interest rate is " << interest * 100 << "%" << endl;
    cout << "Your loan is " << years << " years" << endl;
    cout << "Your monthly payment will be $" << monthlyPayment << endl;
}