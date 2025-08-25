#include <string>
using namespace std;
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
float dollar=150;
float interest = 0.04;
float years = 50;
float n = 12;
float monthlyPayment = dollar * (pow(1 + interest / n, n * years) - 1) / (interest / n);


cout << "by depositing $" << dollar << " a month for "<< years << " years at " << interest *100 <<"% interest, you will have $" << monthlyPayment << endl;
}