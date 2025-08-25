// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program unscrambles text by decreasing each ascii value of a scrambled text by 1 and outputs it
//

#include <string>
#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    // open file
    ifstream fin;
    string file = "secret.txt";
    fin.open(file.c_str());
    if (!fin.good()) throw "I/O error";
    
    string text;
    getline(fin, text);
    for (int i = 0; i < text.length(); i++) text[i]--;
    cout  << text << endl;

}