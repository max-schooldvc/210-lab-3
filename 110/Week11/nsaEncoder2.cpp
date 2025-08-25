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

    const int SIZE = 5;
    int offset[SIZE] = {5, -8, -12, -6, -1};
    int counter = 0;
    for (int i = 0; i < text.length(); i++) 
    {
        text[i] -= offset[counter % SIZE];
        counter++;
    }

    fin.close();
    ofstream fout;
    fout.open("secret.txt");
    fout << text << endl;


}