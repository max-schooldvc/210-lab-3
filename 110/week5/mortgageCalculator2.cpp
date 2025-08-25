#include <string>
using namespace std;
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
float dollar;
float interest;
float years = 30;

cout << "Enter the loan amount as a whole number: ";
cin >> dollar;
cout << "Enter the interest rate as a whole number";
cin>> interest;
interest = interest / 100;

float monthlyPayment = (dollar * interest / 12) / (1 - pow(1 + interest / 12, -years * 12));
cout << "Your loan is $" << dollar << endl;
cout << "Your interest rate is " << interest * 100 << "%" << endl;
cout << "Your loan is " << years << " years" << endl;
cout << "Your monthly payment will be $" << monthlyPayment << endl;
}