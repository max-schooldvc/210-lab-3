#include <iostream>
using namespace std;

// Recursive function to compute GCF

int gcf(int, int);

int main() {
    int num1, num2;
    cout << "Enter two positive whole numbers (enter -1 for the first number to quit):\n";
    while (true) {
        cout << "First number: ";
        cin >> num1;
        if (num1 == -1) break;
        cout << "Second number: ";
        cin >> num2;
        if (num1 <= 0 || num2 <= 0) {
            cout << "Please enter positive whole numbers only.\n";
            continue;
        }
        cout << "GCF of " << num1 << " and " << num2 << " is " << gcf(num1, num2) << "\n";
    }
    cout << "Program terminated." << endl;
    return 0;
}
int gcf(int a, int b) {
    if (b == 0)
        return a;
    return gcf(b, a % b);
}