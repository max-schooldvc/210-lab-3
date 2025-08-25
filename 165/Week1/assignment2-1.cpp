//***********************************************************************************************************************************
//Description: This program reads grades and swaps them using a function !!!!!!!!!PART 1!!!!!!!!!
// Author: Max Kechely
//COMSC-165 Section 5098
//Date 6/16/25
//Status: Complete
//***********************************************************************************************************************************

#include <iostream>
using namespace std;

// Function prototype
void swap(float& number1, float& number2);

int main() {
    float first, second;

    cout << "Enter the first number\nThen hit enter\n";
    cin >> first;
    cout << "Enter the second number\nThen hit enter\n";
    cin >> second;

    cout << "You input the numbers as " << first << " and " << second << ".\n";

    swap(first, second);

    cout << "After swapping, the first number has the value of " << first << " which was the value of the second number\n";
    cout << "The second number has the value of " << second << " which was the value of the first number\n";

    return 0;
}

// Function implementation
void swap(float& number1, float& number2) {
    float temp = number1;
    number1 = number2;
    number2 = temp;
}