// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program is a coin toss and nothing else
//

#include <string>
using namespace std;
#include <iostream>
#include <cstdlib> // rand & srand
#include <ctime> // time
using namespace std;
int main()

{
    // generate 0 or 1
srand(time(0));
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