// 5065
// Programmer: Maximilian Kechely
// Editor(s) used: MS VSC 2019
// Compiler(s) used: MS VSC 2019
// Description : has the user input an arraw size and then inputs the values into the array and sorts them in order
//

#include <string>
#include <fstream>
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float sum = 0;
    int a = 0;
    int size;
    cout << "enter the size of the array" << endl;
    cin >> size;
    cin.ignore(1000, 10);
    int* score = new int[size];
    for (int i = 0; i < size; i++)
    {
        cout << "enter a number " << endl;
        cin >> score[i];
        cin.ignore(1000, 10);
    }
    for (int i = 0; i < size; i++)
    {
        if (score[i] >= 90)
        {
            a += 1;
        }
    }
    // sort the array in ascending order
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (score[j] > score[j + 1])
            {
                int temp = score[j];
                score[j] = score[j + 1];
                score[j + 1] = temp;
            }
        }
    }
    for (int i = 0; i < size; i++)
    {
        sum += score[i];
    }
    

    cout << "The sorted array is: ";
    for (int i = 0; i < size; i++)
    {
        cout << score[i] << ",";

    }
    cout << endl;
    cout << "maximum value is: " << score[size - 1] << endl;
    cout << "minimum value is: " << score[0] << endl;
    cout << "average is: " << round((sum / float(size)) * 10) / 10 << endl;
    cout << "the number of As is: " << a << endl;
    
}