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
                int start = i - 1; //start from 1 left and 1 right of @
                int end = i + 1;

                while (start >= 0 && (isalpha(line[start]) || isdigit(line[start]) || line[start] == '.' || line[start] == '_'))// go until a non-letter character is found
                {
                    start--;
                }
                start++; // Move to the first character of the email

                while (end < line.length() && (isalpha(line[end]) || isdigit(line[end]) || line[end] == '.' || line[end] == '_')) // go until a non-letter and non-digit character is found
                {
                    end++;
                }
                if (end > i+3 && start < i-1) // checks if email is at least this long "#@#.#"
                {
                    cout << line.substr(start, end - start) <<"; "; //removes substring from line
                    emailCount++; 
                }
            }
        }
    }
    if (emailCount == 0)
    {
        cout << "No email addresses found." << endl;
    }


}   