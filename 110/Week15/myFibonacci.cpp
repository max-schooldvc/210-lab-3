// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : finds fibbonacci numbers from a user index
//

#include <string>
using namespace std;
#include <iostream>
#include <cstdlib> 
#include <ctime> 
#include<deque>
using namespace std;
void fibIndex(int x)
{
    deque<int> fibs;
    fibs.push_back(0); // 0th Fibonacci number
    fibs.push_back(1); // 1st Fibonacci number
    for(int i = 2; i <= x; i++)
    {
        int next = fibs[i-1] + fibs[i-2];
        fibs.push_back(next);
    }
    cout << "The Fibonacci number at index " << x << " is: " << fibs[x] << endl;

}
int main()
{
    cout << "Enter an index [0 or greater]: ";
    int x;
    cin >> x;
    fibIndex(x);

}