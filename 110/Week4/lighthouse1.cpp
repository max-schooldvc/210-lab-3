#include <string>
using namespace std;
#include <cmath>
#include <iostream>
using namespace std;
int main()
{
float height = 100;
float dist;

dist = sqrt(height * 0.8);
int dist1 = round(dist);
cout << dist <<endl;
cout << "The 100 foot tall lighthouse can be seen from  " << dist1 << " miles" << endl;
}