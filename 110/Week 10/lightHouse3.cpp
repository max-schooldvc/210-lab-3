// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : this program calculates the distance a lighthouse can be seen from, given its height
//

#include <string>
#include <fstream>
#include <cmath>
#include <iostream>
using namespace std;

int main()
{
    // open file
    ifstream fin;
    string file = "lighthouse.txt";
    fin.open(file.c_str());
    if (!fin.good()) throw "I/O error";

    float height;
    cout << "Enter the height of the lighthouse in feet: ";
    fin >> height;

    float dist;
    dist = sqrt(height * 0.8);
    cout << dist << endl;
    int dist1 = round(dist);
    cout << "The " << height << " foot tall lighthouse can be seen from  " << dist1 << " miles" << endl;
}