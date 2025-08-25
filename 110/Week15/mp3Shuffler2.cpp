// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program shuffles songs and remembers the last 5 played, not playing them immediately
//

#include <string>
#include <fstream>
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <deque>
using namespace std;
ifstream fin;
int main()
{
    deque<string> recentSongs;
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
            int randomIndex = rand() % i;
            for (int j = 0; j< recentSongs.size(); j++)
            {
                
                if (recentSongs[j] == songs[randomIndex])
                {
                    randomIndex = rand() % i;
                    j = 0;
                }
            }

            recentSongs.push_back(songs[randomIndex]); // Add the song to the deque
            if (recentSongs.size() > 5) // Keep only the last 5 songs played
            {
                recentSongs.pop_front(); // Remove the oldest song
            }
            cout << songs[randomIndex] << endl;

        }
        else break;
    }
}