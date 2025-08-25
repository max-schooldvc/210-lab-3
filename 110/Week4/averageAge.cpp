#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
int age1 = 19;
int age2 = 21;
int age3 = 30;

float averageAge = (age1 + age2 + age3) / 3.0;
cout.setf(ios::fixed|ios::showpoint);
cout << setprecision(2);
cout << "The average age of the three people is " << averageAge << endl;
}