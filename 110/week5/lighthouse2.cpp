#include <string>
using namespace std;
#include <cmath>
#include <iostream>
using namespace std;
int main()
{
float height;
cout << "Enter the height of the lighthouse in feet: ";
cin >> height;

float dist;
dist = sqrt(height * 0.8);
cout << dist << endl;
int dist1 = round(dist);
cout << "The " << height << " foot tall lighthouse can be seen from  " << dist1 << " miles" << endl;
}