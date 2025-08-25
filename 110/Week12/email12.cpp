// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program asks for a file name and nothing else
//

#include <string>
#include <fstream>
#include <iostream>
using namespace std;
ifstream fin;
int main()
{
    int emailCount = 0;
    cout << "Enter the name of the file to read from [default: fileContainingEmails.txt]: ";
    string inFile;
    getline(cin, inFile);
    if (inFile.empty())
    {
        inFile = "fileContainingEmails.txt"; // Default file name if none provided
    }

    cout << "Enter the name of the file to output to [default: " << inFile << "]: ";
    string outFile;
    getline(cin, outFile);
    if (outFile.empty())
    {
        outFile = inFile; // Default output file name if none provided
    }

    cout << "Reading from: " << inFile << endl;
    cout << "Writing to: " << outFile << endl;

    // Open the input file
    
    fin.open(inFile.c_str());
    if (fin.fail()) cout << "Error opening file" << endl;
    string line;
    while (getline(fin, line)) // Read each line from the file
    {
        for (int i = 0; i < line.length(); i++)
        {
            if (line[i] == '@')
            {
                cout << line << endl;
                emailCount++;
            }
        }
    }
    if (emailCount == 0)
    {
        cout << "No email addresses found." << endl;
    }


}   