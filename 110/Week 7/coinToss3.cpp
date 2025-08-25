// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program is a coin toss where the user can specify the number of coin tosses where the user can repeat and exit the program
//

#include <string>
using namespace std;
#include <iostream>
#include <cstdlib> // rand & srand
#include <ctime> // time
using namespace std;

int main()
{
    srand(time(0));
    while (true)
    {
        int count = 0; //inputs
        int tosses;
        cout << "Enter the number of coin tosses[0 = exit] :";
        cin >> tosses;
        if (tosses <= 0)
        {
            cout << "ending program" << endl;
            break;
        }// generate 0 or 1
        while (true)
        {
            if (count == tosses)
            {
                break;
            }
            count = count + 1;
            int coin = rand() %2;
            //output
            if (coin == 0)
            {
                cout << "Heads" << endl;
            }
            else
            {
                cout << "Tails" << endl;
            }   

        }
    }
}