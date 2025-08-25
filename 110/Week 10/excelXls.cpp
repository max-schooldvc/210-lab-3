// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program is a modification of changedue4 to output to an xls file
//

#include <string>
#include <fstream>
#include <iostream>
using namespace std;
int main()
{
    //inputs
    for (int i = 0; i < 1; i++)
    {
        // open file
        ofstream fout;
        string file = "change.xls";
        fout.open(file.c_str());
        if (fout.fail()) cout << "Error opening file" << endl;
        
    
        int cashPayment;
        cout << "Enter the cash payment amount: ";
        cin >> cashPayment;
        if (cashPayment <= 0)
        {
            cout << "ending program" << endl;
        }


        int amountTendered;
        cout << "Enter the amount tendered: ";
        cin >> amountTendered;
        if (amountTendered > cashPayment && amountTendered > 0)

        //calculations
        {
            int changeDue = amountTendered - cashPayment;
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
            //outputs
            cout << " " << endl;
            cout << "change paid out in:" << endl;
            if (hundredThousands > 0)
            {
                cout << "this many hundred thousand dollar bills: " << hundredThousands << endl;
            }
            if (tenThousands > 0)
            {
                cout << "this many ten thousand dollar bills: " << tenThousands << endl;
            }
            if (fiveThousands > 0)
            {
                cout << "this many five thousand dollar bills: " << fiveThousands << endl;
            }
            if (thousands > 0)
            {
                cout << "this many one thousand dollar bills: " << thousands << endl;
            }
            if (fiveHundreds > 0)
            {
                cout << "this many five hundred dollar bills: " << fiveHundreds << endl;
            }
            if (hundreds > 0)
            {
                cout << "this many one hundred dollar bills: " << hundreds << endl;
            }
            if (fifty > 0)
            {
                cout << "this many fifty dollar bills: " << fifty << endl;
            }
            if (twenty > 0)
            {
                cout << "this many twenty dollar bills: " << twenty << endl;
            }
            if (ten > 0)
            {
                cout << "this many ten dollar bills: " << ten << endl;
            }
            if (five > 0)
            {
                cout << "this many five dollar bills: " << five << endl;
            }
            if (two > 0)
            {
                cout << "this many two dollar bills: " << two << endl;
            }
            if (one > 0)
            {
                cout << "this many one dollar bills: " << one << endl;
            }

            //output to file
            fout << "denomination" << "\t" << "count" << endl;
            if (hundredThousands > 0)
            {
                fout << "100000" << "\t" << hundredThousands << endl;
            }
            if (tenThousands > 0)
            {
                fout << "10000" << "\t" << tenThousands << endl;
            }
            if (fiveThousands > 0)
            {
                fout << "5000" << "\t" << fiveThousands << endl;
            }
            if (thousands > 0)
            {
                fout << "1000" << "\t" << thousands << endl;
            }
            if (fiveHundreds > 0)
            {
                fout << "500" << "\t" << fiveHundreds << endl;
            }
            if (hundreds > 0)
            {
                fout << "100" << "\t" << hundreds << endl;
            }
            if (fifty > 0)
            {
                fout << "50" << "\t" << fifty << endl;
            }
            if (twenty > 0)
            {
                fout << "20" << "\t" << twenty << endl;
            }
            if (ten > 0)
            {
                fout << "10" << "\t" << ten << endl;
            }
            if (five > 0)
            {
                fout << "5" << "\t" << five << endl;
            }
            if (two > 0)
            {
                fout << "2" << "\t" << two << endl;
            }
            if (one > 0)
            {
                fout << "1" << "\t" << one << endl;
            }
            fout.close();

        }
        fout.close();


    }

}