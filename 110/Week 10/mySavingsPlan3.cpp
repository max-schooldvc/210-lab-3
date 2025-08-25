// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : calculates how much money you will have in a savings account after a certain number of years, given a monthly deposit and an interest rate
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
    string file = "savings.txt";
    fin.open(file.c_str());
    if (fin.fail()) cout << "Error opening file" << endl;

    float dollar;
    float interest;
    float years;
    float n = 12;

    cout<< "Enter the number of years you want to save for: ";
    fin >> years;
    cout << "Enter the interest rate as a floating point value: ";
    fin >> interest;
    cout << "Enter the amount you want to save each month: ";
    fin >> dollar;

    float monthlyPayment = dollar * (pow(1 + interest / n, n * years) - 1) / (interest / n);

    cout <<years << " years" << endl;
    cout << "Interest rate: " << interest * 100 << "%" << endl;
    cout << "Monthly deposit: $" << dollar << endl;
    cout << "by depositing $" << dollar << " a month for " << years << " years at " << interest*100 <<"% interest, you will have $" << monthlyPayment << endl;
}