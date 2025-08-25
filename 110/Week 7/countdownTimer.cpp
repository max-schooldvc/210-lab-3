// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : counts down from 10 in 10 seconds
//

#include <iomanip>
#include <iostream>
#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif
using namespace std;

int main()
{
    int i = 10;
    while (true)
    {
        if (i == 0)
        {
            cout <<"\r" <<"Blastoff!" << endl;
            break;
            
        }    
            
        if (i == 10) cout << i << flush;
        else cout << "\r" << " " << i  << flush;
        i = i - 1;
        #ifdef _WIN32
        Sleep(1000);
        #else
        sleep(1);
        #endif
        
    }
}