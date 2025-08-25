// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program asks for a file name and nothing else
//

#include <string>
#include <fstream>
#include <iostream>
#include <deque>
using namespace std;
ifstream fin;
ofstream fout;
int main()
{
    deque<string> emails;
    string outFile;
    int emailCount = 0;

    //opening section asking for user input
    cout << "Enter the name of the file to read from [default: fileContainingEmails.txt]: ";
    string inFile;
    getline(cin, inFile);
    if (inFile.empty())
    {
        inFile = "fileContainingEmails.txt"; // Default file name if none provided
    }

    if (inFile == "fileContainingEmails.txt")
    {
        cout << "Enter the name of the file to output to [default: " << "copyPasteMyEmails.txt" << "]: ";
        outFile = "copyPasteMyEmails.txt";
    }
    else
    {

        cout << "Enter the name of the file to output to [default: " << inFile << "]: ";
        outFile = inFile;
    }
    getline(cin, outFile);
    if (outFile.empty())
    {
        outFile = inFile; //if name is provided
        if (outFile == "fileContainingEmails.txt")
        {
            outFile = "copyPasteMyEmails.txt"; // Default output file name if none provided
        }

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

                //moves to the left of the @, checking for valid characters based on validchars.htm, this excludes all maybe valid characters
                while (start >= 0 &&
                    (isalpha(line[start]) || isdigit(line[start]) || line[start] == '.' || line[start] == '_' || line[start] == '+'|| line[start] == '-') &&
                    (line[start] != 64) &&
                    !((line[start] >= 0 && line[start] <= 37) ||
                      (line[start] >= 40 && line[start] <= 41) ||
                      line[start] == 44 ||
                      (line[start] >= 58 && line[start] <= 60) ||
                      line[start] == 62 ||
                      (line[start] >= 91 && line[start] <= 93) ||
                      line[start] == 96 ||
                      line[start] == 124 ||
                      line[start] == 127))
                {
                    start--;
                }
                start++; // Move to the first character of the email

                //same as above, but it moves to the left of the @
                while (end < static_cast<int>(line.length()) &&
                    (isalpha(line[end]) || isdigit(line[end]) || line[end] == '.' || line[end] == '_' || line[end] == '+'|| line[end] == '-') &&
                    (line[end] != 64) &&
                    !((line[end] >= 0 && line[end] <= 37) ||
                      (line[end] >= 40 && line[end] <= 41) ||
                      line[end] == 44 ||
                      (line[end] >= 58 && line[end] <= 60) ||
                      line[end] == 62 ||
                      (line[end] >= 91 && line[end] <= 93) ||
                      line[end] == 96 ||
                      line[end] == 124 ||
                      line[end] == 127))
                {
                    end++;
                }


                // Check if the email address is valid in length and doesnt end with an @
                bool valid = true;
                if (end <= i + 4) valid = false; // checks for 4 characters after @
                if (start >= i - 1) valid = false; // 1 char after @

                if (end < line.length()) //ensures end is within string length
                {
                    if (line[end] == '@') valid = false; // checks for a second @ "rburns@dvc@dvc.edu"
                }

                if (start > 0) 
                {
                    if (line[start - 1] == '@') valid = false; 
                }

                if (valid) 
                {
                    string tempemail = line.substr(start, end - start); //removes substring from line
                    bool isDuplicate = false;

                    for (int j = 0; j < emails.size(); j++)
                    {
                        if (emails[j] == tempemail) // checks for duplicates
                        {
                            isDuplicate = true;
                            break; // breaks out of the loop if duplicate is found
                        }
                    }

                    if (!isDuplicate) // if no duplicates are found
                    {
                        emails.push_back(tempemail); // adds to deque
                        cout << tempemail << endl; // outputs to console
                        emailCount++;
                    }
                }
            }
        }
    }

    fin.close(); // Close the input file
    bool isEmpty = false;
    if (emailCount == 0)
    {
        cout << " " << endl;
        cout << "Sorry, no email addresses found." << endl; //condition for no emails found
        isEmpty = true;
    }
    else
    {
        cout << " " << endl;
        cout << "Found " << emailCount << " email addresses!" << endl; //condition for emails found
        cout << "Open " << outFile << " to copy and paste your emails into the 'to', 'cc', or 'bcc' field of your email." << endl;
        cout << "However, it is best to use bcc to protect the privacy of your recipients." << endl;
        cout << " " << endl;
    }

    if (!isEmpty)//checks that there are emails to output
    {
        fout.open(outFile.c_str());
        if (fout.fail()) cout << "Error opening outfile" << endl; //output error

        for (int i = 0; i < emails.size(); i++)
        {
            fout << emails[i] << "; ";  //outputs to file, no console output, will output to one line, can be easier to view with word wrap
        }
    }
}