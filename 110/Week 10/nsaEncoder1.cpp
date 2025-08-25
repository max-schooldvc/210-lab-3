// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program scrambles text by increasing each ascii value by 1 and outputs it
//

#include <string>
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    // open file
    ifstream fin;
    while(true)
    {
        cout << "Enter the name of the file to read from: " << endl;
        string file;    
        cin >> file;
        fin.open(file.c_str());
        if (fin.fail()) cout << "Error opening file" << endl;
        else break;
    }

    string text;
    getline(fin, text);
    for (int i = 0; i < text.length(); i++) text[i]++;
    fin.close();
    fin.open("secret.txt");
    if(!fin.good()) throw "I/O error";
    ofstream fout;
    fout.open("secret.txt");
    fout << text << endl;


}