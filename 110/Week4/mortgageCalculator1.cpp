#include <string>
using namespace std;
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
float dollar=270000;
float interest = 0.05125;
float years = 30;
float monthlyPayment = (dollar * interest / 12) / (1 - pow(1 + interest / 12, -years * 12));
cout << "Your loan is $" << dollar << endl;
cout << "Your interest rate is " << interest * 100 << "%" << endl;
cout << "Your loan is " << years << " years" << endl;
cout << "Your monthly payment will be $" << monthlyPayment << endl;
}