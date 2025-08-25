#include <iostream>
#include <iomanip>
using namespace std;

// Function prototypes
void bubbleSort(int arr[], int n);
int binarySearch(const int arr[], int n, int target);
double mean(const int arr[], int n);
void printArray(const int arr[], int n);

int main() {
    int arr[50];
    int n;
    cout << "Enter the number of elements (max 50): ";
    cin >> n;
    while (n < 1 || n > 50) {
        cout << "Please enter a value between 1 and 50: ";
        cin >> n;
    }
    cout << "Enter " << n << " integer values:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Array as entered: ";
    printArray(arr, n);

    bubbleSort(arr, n);
    cout << "Sorted array: ";
    printArray(arr, n);

    int target;
    cout << "Enter an integer to search for: ";
    cin >> target;
    int location = binarySearch(arr, n, target);

    cout << "Array size: " << n << endl;
    cout << "Integer being searched for: " << target << endl;
    if (location != -1)
        cout << "Location in sorted array: " << location << endl;
    else
        cout << "Value not found in the array." << endl;

    cout << fixed << setprecision(2);
    cout << "Mean of the data set: " << mean(arr, n) << endl;
    return 0;
}

void bubbleSort(int arr[], int n) {  //basic bubble sort, same as the one from assignment 3-1 
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearch(const int arr[], int n, int target) { //binary search by moving the left and right pointers until mid is the target
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

double mean(const int arr[], int n) { //calculates the mean of the array
    int sum = 0;
    for (int i = 0; i < n; i++)
        sum += arr[i];
    return static_cast<double>(sum) / n; //makes sum into a double for division
}

void printArray(const int arr[], int n) {  //simply prints each value separated by a space
    for (int i = 0; i < n; i++)
        cout << arr[i] << ' ';
    cout << endl;
}
