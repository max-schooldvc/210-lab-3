#include <string>
using namespace std;
#include <iostream>
using namespace std;
int main()
{
    int days = 0;
    int years = 20;
    days = years * 365;

    days = days + years/4;

    days = days - 19;

    days = days - 321;
    cout << "DOB: 1/20/2006" << endl;
    cout << "Due: 02/14/2025" <<endl;
    cout << "Days since birth: " << days << endl;


}