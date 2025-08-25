#include <iostream>
#include <iomanip>
using namespace std;

// function prototypes
void inputTemps(int temps[], int& n);
void sortTemps(int temps[], int n);
double averageTemps(const int temps[], int n);

int main() {
    int temps[10];
    int n;
    inputTemps(temps, n);
    sortTemps(temps, n);
    double avg = averageTemps(temps, n);
    cout << fixed << setprecision(2); //two decimal places
    cout << "Average temperature: " << avg << endl;
    return 0;
}

void inputTemps(int temps[], int& n) {
    cout << "How many temperatures? (max 10): ";
    cin >> n;
    while (n < 1 || n > 10) {
        cout << "Please enter a value between 1 and 10: ";
        cin >> n;
    }
    for (int i = 0; i < n; i++) {
        cout << "Enter temperature for day " << (i + 1) << ": ";
        cin >> temps[i];
    }
}

void sortTemps(int temps[], int n) {
    //this sort goes through the list n-1 times, each time pushing the largest part to the end
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (temps[j] > temps[j + 1]) {
                int temp = temps[j];
                temps[j] = temps[j + 1];
                temps[j + 1] = temp;
            }
        }
    }
}

double averageTemps(const int temps[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += temps[i];
    }
    return static_cast<double>(sum) / n; //temporarily change sum to a double
}
