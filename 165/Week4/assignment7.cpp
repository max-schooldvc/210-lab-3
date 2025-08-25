//***********************************************************************************************************************************
//Description: This program allows for searching a database and editing
// Author: Max Kechely
//COMSC-165 Section 5098
//Date 7/7/25
//Status: Complete
//***********************************************************************************************************************************
#include <iostream>
#include <cstring>
#include <iomanip>
using namespace std;

const int NUMPLAYERS = 10;
struct splayer {
    char lname[20];
    char fname[20];
    int birthmonth;
    int birthday;
    int birthyear;
};

// function prototypes
void inputData(splayer players[], int size);
void displayData(const splayer players[], int size);
void sortByLastName(splayer players[], int size);
void displayMenu();
int searchByLastName(const splayer players[], int size, const char pattern[]);

int main() {
    splayer players[NUMPLAYERS];
    splayer sortedPlayers[NUMPLAYERS];
    bool dataEntered = false;
    bool sorted = false;
    int option;
    while (true){
        displayMenu();
        cin >> option;
        cin.ignore(); // clear newline character from input buffer
        switch (option) {
            case 1:
                inputData(players, NUMPLAYERS);
                dataEntered = true;
                sorted = false; // reset sorted flag
                break;
            case 2:
                if (dataEntered) {
                    displayData(players, NUMPLAYERS);
                } else {
                    cout << "No data entered yet.\n";
                }
                break;
            case 3:
                if (dataEntered) {
                    sortByLastName(players, NUMPLAYERS);
                    sorted = true; // set sorted flag
                    cout << "Data sorted by last name.\n";
                } else {
                    cout << "No data entered yet.\n";
                }
                break;
            case 4:
                if (sorted) {
                    displayData(players, NUMPLAYERS);
                } else if (dataEntered) {
                    cout << "Data is not sorted yet. Please sort first.\n";
                } else {
                    cout << "No data entered yet.\n";
                }
                break;
            case 5: {
                if (!dataEntered) {
                    cout << "No data entered yet.\n";
                    continue;
                }
                char pattern[20];
                while (true) {
                    cout << "Enter one or more starting letters of the last name (enter '//' to quit this option): ";
                    cin.getline(pattern, 20);
                    if (strcmp(pattern, "//") == 0) break;
                    int idx = searchByLastName(players, NUMPLAYERS, pattern);
                    if (idx != -1) {
                        cout << players[idx].fname << " " << players[idx].lname << " "
                            << (players[idx].birthmonth < 10 ? "0" : "") << players[idx].birthmonth << " "
                            << (players[idx].birthday < 10 ? "0" : "") << players[idx].birthday << " "
                            << players[idx].birthyear << endl;
                    } else {
                        cout << "Not found." << endl;
                    }
                }
                break;
            }
            case 6:
                cout << "Exiting program.\n";
                return 0;
            default:
                cout << "Invalid option. Please try again.\n";
        }
    }
}
void inputData(splayer players[], int size) {
    cout << "Enter data for " << size << " soccer players (LastName FirstName MM DD YYYY):\n";
    for (int i = 0; i < size; i++) {
        cin >> players[i].lname >> players[i].fname
            >> players[i].birthmonth >> players[i].birthday >> players[i].birthyear;
    }

}

void displayData(const splayer players[], int size) {
    for (int i = 0; i < size; i++) {
        cout << players[i].fname << " " << players[i].lname << " "
             << (players[i].birthmonth < 10 ? "0" : "") << players[i].birthmonth << " "//turns single digit months into double digits
             << (players[i].birthday < 10 ? "0" : "") << players[i].birthday << " "
             << players[i].birthyear << endl;
    }
}


void sortByLastName(splayer players[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < size; j++) {
            if (strcmp(players[j].lname, players[minIndex].lname) < 0) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            splayer temp = players[i];
            players[i] = players[minIndex];
            players[minIndex] = temp;
        }
    }
}

void displayMenu() {
    cout << "\nChoose an option:\n"
         << "(1 –Input data, 2 –display original data, 3 –sort data by last name, 4 –display sorted data, 5 –search by last name, 6 –exit the program)\n";
}

int searchByLastName(const splayer players[], int size, const char pattern[]) {
    int patLen = strlen(pattern);
    for (int i = 0; i < size; i++) {
        if (strncmp(players[i].lname, pattern, patLen) == 0) {
            return i;
        }
    }
    return -1;
}