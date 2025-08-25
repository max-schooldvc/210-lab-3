#include <string>
using namespace std;
#include <iostream>
using namespace std;
int main()
{

int cashPayment;
cout << "Enter the cash payment amount: ";
cin >> cashPayment;


int amountTendered;
cout << "Enter the amount tendered: ";
cin >> amountTendered;
if (amountTendered > cashPayment && amountTendered > 0)

{
int changeDue = amountTendered - cashPayment;
cout << "Cash payment amount: " << cashPayment << endl;
cout << "Tendered amount: " << amountTendered << endl;
cout << "Change due: " << changeDue << endl;
int hundredThousands = changeDue / 100000;
changeDue = changeDue % 100000;
int tenThousands = changeDue / 10000;
changeDue = changeDue % 10000;
int fiveThousands = changeDue / 5000;
changeDue = changeDue % 5000;
int thousands = changeDue / 1000;
changeDue = changeDue % 1000;
int fiveHundreds = changeDue / 500;
changeDue = changeDue % 500;
int hundreds = changeDue / 100;
changeDue = changeDue % 100;
int fifty = changeDue / 50;
changeDue = changeDue % 50;
int twenty = changeDue / 20;
changeDue = changeDue % 20;
int ten = changeDue / 10;
changeDue = changeDue % 10;
int five = changeDue / 5;
changeDue = changeDue % 5;
int two = changeDue / 2;
changeDue = changeDue % 2;
int one = changeDue / 1;
changeDue = changeDue % 1;

cout << "change paid out in:" << endl;
cout << "this many hundred thousand dollar bills: " << hundredThousands << endl;
cout << "this many ten thousand dollar bills: " << tenThousands << endl;
cout << "this many five thousand dollar bills: " << fiveThousands << endl;
cout << "this many one thousand dollar bills: " << thousands << endl;
cout << "this many five hundred dollar bills: " << fiveHundreds << endl;
cout << "this many one hundred dollar bills: " << hundreds << endl;
cout << "this many fifty dollar bills: " << fifty << endl;
cout << "this many twenty dollar bills: " << twenty << endl;
cout << "this many ten dollar bills: " << ten << endl;
cout << "this many five dollar bills: " << five << endl;
cout << "this many two dollar bills: " << two << endl;
cout << "this many one dollar bills: " << one << endl;


}}