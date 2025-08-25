// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program asks for a file name and nothing else
//

#include <string>
#include <fstream>
#include <iostream>
using namespace std;

int main()
{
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
}   