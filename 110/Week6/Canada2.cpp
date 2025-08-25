// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program is a modification of Canada1 with a loop and a sentintel value of -999
//

#include <string>
using namespace std;
#include <iostream>
using namespace std;
int main()

{
//loop
while(true)
{
float temp;
cout << "Enter the temperature in Celsius: ";
cin >> temp;
if(temp == -999)
{
    break;//ends if -999 is entered
}
else //continues otherwise
{
float fahrenheit = temp * 9 / 5 + 32;
char degree = 0xF8;
cout << temp <<  " celcius equals: " << fahrenheit << " farenheit"<< endl;
}


}
}