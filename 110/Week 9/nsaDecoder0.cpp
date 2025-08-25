// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program unscrambles text by decreasing each ascii value of a scrambled text by 1 and outputs it
//

#include <string>
#include <iostream>
using namespace std;

int main()
{
    string text;
    cout << "Enter a line of text: ";
    getline(cin, text);
    for (int i = 0; i < text.length(); i++) text[i]--;
    cout  << text << endl;

}