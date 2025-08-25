// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program sorts 5 names max with no duplicates
//

#include <string>
#include <fstream>
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
ifstream fin;
int main()
{
    string inFile = "songs.txt";
    fin.open(inFile.c_str());
    if (fin.fail()) cout << "Error opening file" << endl;
    string line;
    string songs[200];
    int i = 0;
    while (getline(fin, line)) // Read each line from the file
    {
        songs[i] = line;
        i++;
    }
    songs[i] = ""; 
    fin.close();
    srand(static_cast<unsigned int>(time(0)));
    while (true)
    {
        cout << "play a song? (y/n)";
        string play;
        cin >> play;
        if (play == "y")
        {
            int randomIndex = rand() % i; // Generate a random index
            cout << songs[randomIndex] << endl;
        }
        else break;
    }
}

