// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program sorts 5 names max with no duplicates
//

#include <string>
#include <fstream>
#include <iostream>
using namespace std;
ifstream fin;
int main()
{
    cout << "Enter the name of the file to read from [default: myFriends.txt]: ";
    string inFile;
    getline(cin, inFile);
    if (inFile.empty())
    {
        inFile = "myFriends.txt"; 
    }

    // Open the input file
    fin.open(inFile.c_str());
    if (fin.fail()) cout << "Error opening file" << endl;
    string line;
    int i = 0;
    string names[5];
    bool dupe = false;
    while (getline(fin, line)) // Read each line from the file
    {
        dupe = false;
        for (int b = 0; b < i; b++)
        {
            if (line == names[b])
            {
                dupe = true;
            }
        }
        if (dupe != true)
        {
            names[i] = line;
            cout << names[i] << endl;
            i++;
        }

    }
    names[i] = ""; // Clear the last element to avoid garbage value
    fin.close();
    for (int j = 0; j < i; j++)
    {
        for (int k = j + 1; k < i; k++)
        {
            if (names[j] > names[k])
            {
                string temp = names[j];
                names[j] = names[k];
                names[k] = temp;
            }
        }
    }
    for (int j = 0; j < i; j++)
    {
        cout << names[j] << endl;
    }
}