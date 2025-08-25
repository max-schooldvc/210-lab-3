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
ofstream fout;

struct email
{
    string emailAddress;
    email* next; 
};

bool isDupe(email* start, string lineEmailAddress)
{
    email* current = start;
    while (current != nullptr)
    {
        if (current->emailAddress == lineEmailAddress) 
        {
            return true; 
        }
        current = current->next; 
    }
    return false; 
}

int main()
{
    int emailCount = 0;
    email* start = 0;
    cout << "Enter the name of the file to read from [default: fileContainingEmails.txt]: ";
    string inFile;
    getline(cin, inFile);
    if (inFile.empty())
    {
        inFile = "fileContainingEmails.txt"; // Default file name if none provided
    }

    cout << "Enter the name of the file to output to [default: copyPasteMyEmails.txt]: ";
    string outFile;
    getline(cin, outFile);
    if (outFile.empty())
    {
        outFile = "copyPasteMyEmails.txt"; // Default output file name if none provided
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
                int estart = i - 1; //start from 1 left and 1 right of @
                int end = i + 1;

                while (estart >= 0 && (isalpha(line[estart]) || isdigit(line[estart]) || line[estart] == '.' || line[estart] == '_'))// go until a non-letter character is found
                {
                    estart--;
                }
                estart++; // Move to the first character of the email

                while (end < line.length() && (isalpha(line[end]) || isdigit(line[end]) || line[end] == '.' || line[end] == '_')) // go until a non-letter and non-digit character is found
                {
                    end++;
                }
                if ((end >= i+3 && estart <= i-1) && (line[end-4] == '.')) // checks if email is at least this long "#@#.#"
                {
                    string lineEmailAdress = line.substr(estart, end - estart);
                    if (!isDupe(start, lineEmailAdress))
                    {
                        email* newEmail = new email;
                        newEmail->emailAddress = lineEmailAdress;
                        newEmail->next = start;
                        start = newEmail;
                        emailCount++;
                        cout << lineEmailAdress << endl;
                    }
                   
                }
            }
        }
    }
    if (emailCount == 0)
    {
        cout << "No email addresses found." << endl;
    }
}   