#include <string>
using namespace std;
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
float dollar;
float interest;
float years;
float n = 12;

cout<< "Enter the number of years you want to save for: ";
cin >> years;
cout << "Enter the interest rate as a floating point value: ";
cin >> interest;
cout << "Enter the amount you want to save each month: ";
cin >> dollar;

float monthlyPayment = dollar * (pow(1 + interest / n, n * years) - 1) / (interest / n);

cout <<years << " years" << endl;
cout << "Interest rate: " << interest * 100 << "%" << endl;
cout << "Monthly deposit: $" << dollar << endl;
cout << "by depositing $" << dollar << " a month for " << years << " years at " << interest*100 <<"% interest, you will have $" << monthlyPayment << endl;
}