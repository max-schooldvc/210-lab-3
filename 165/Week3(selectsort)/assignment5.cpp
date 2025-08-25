//***********************************************************************************************************************************
//Description: This program gathers statistics about the number of movies college students see in a month
// Author: Max Kechely
//COMSC-165 Section 5098
//Date 6/16/25
//Status: Complete
//***********************************************************************************************************************************
#include <iostream>
#include <iomanip>
using namespace std;


int *makeArray(int);
void getMovieData(int *, int);
void selectionSort(int *, int);
double average(int *, int);
double median(int *, int);
int fmode(int *, int); 

int main() {
    int *movieData, num, mode;

    cout << "How many students were surveyed? ";
    cin >> num;
    while (num < 0) {
        cout << "Please enter a positive number: ";
        cin >> num;
    }

    movieData = makeArray(num);
    getMovieData(movieData, num);
    selectionSort(movieData, num); 
    cout << fixed << setprecision(2);
    cout << "The average number of movies seen is " << average(movieData, num) << endl;
    cout << "The median number of movies seen is " << median(movieData, num) << endl;
    mode = fmode(movieData, num); 
    if (mode == -1) {
        cout << "There is no mode." << endl;
    } else {
        cout << "The mode is " << mode << endl;
    }
}

int *makeArray(int size)
{
    return new int[size];  //make an array of integers
}

void getMovieData(int *array, int num) //fills the array using user input
{
    for(int i = 0; i< num; i++)
    {
        cout << "How many movies did student #" << (i + 1) << " see this month? ";
        cin >> array[i];
        while (array[i] < 0) {
            cout << "Please enter a non-negative number: ";
            cin >> array[i];
        }
    }
}

void selectionSort(int *array, int size) //sorts the array using selection sort
{
    int startScan, minIndex, minValue;
    for (startScan = 0; startScan < (size - 1); startScan++) {
        minIndex = startScan;
        minValue = *(array + startScan);
        for (int index = startScan + 1; index < size; index++) {
            if (*(array + index) < minValue) {
                minValue = *(array + index);
                minIndex = index;
            }
        }
        *(array + minIndex) = *(array + startScan);
        *(array + startScan) = minValue;
    }

}

double average(int *array, int size) //finds average
{
    double sum = 0;
    for(int i = 0; i < size; i++)
    {
        sum += *(array + i);
    }
    return static_cast<double>(sum)/size;
}

double median(int *array, int size) //finds median
{
    if (size % 2 == 0) {
        return (static_cast<double>(*(array + (size / 2 - 1))));
    }
    else {
        return (static_cast<double>(*(array + (size / 2))));
    }
}

int fmode(int *arr, int num) //finds mode
{
        int *freq = new int[num];
    for (int i = 0; i < num; i++)
        *(freq + i) = 0;
    for (int count1 = 0; count1 < num; count1++) {
        for (int count2 = 0; count2 < num; count2++) {
            if (*(arr + count2) == *(arr + count1))
                (*(freq + count1))++;
        }
    }
    int highest = *(freq + 0);
    int elem = *(arr + 0);
    for (int i = 1; i < num; i++) {
        if (*(freq + i) > highest) {
            highest = *(freq + i);
            elem = *(arr + i);
        }
    }
    delete[] freq;
    if (highest == 1)
        return -1;
    return elem;
}