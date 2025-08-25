//***********************************************************************************************************************************
//Description: This program allows a user to edit a string
// Author: Max Kechely
//COMSC-165 Section 5098
//Date 6/30/25
//Status: Complete
//***********************************************************************************************************************************
#include <iostream>
#include <cstring>
using namespace std;
const int MAX = 256; //max string length

//prototypes
int search(char sourceString[], const char targetString[]);
void insertString(char sourceString[], const char toInsert[], int index);
void appendString(char source[], const char toAppend[]);
void deleteString(char source[], const char toDelete[]);
void replaceString(char source[], const char toReplace[], const char replacement[]);
int main() {
    char workedOn[MAX], temp[MAX], temp2[MAX], option;
    int index;

    cout << "Enter a string: ";
    cin.getline(workedOn, MAX);

    do{
        cout << "Current string: " << workedOn << endl;
        cout << "Choose an option:\n(s search, i insert, a append, d delete, r replace, e exit): ";
        cin >> option;
        cin.ignore(); //clear the newline

        switch(option) {
            case 's':
                cout << "Enter string to be searched: ";
                cin.getline(temp, MAX);
                cout << "Searching for: " << temp << endl;
                index = search(workedOn, temp);
                if (index != -1)
                    cout << "Found at position: " << index << endl;
                else
                    cout << "Not found" << endl;
                break;
            case 'i':
                cout << "Enter index where to insert: ";
                cin >> index;
                cin.ignore();
                if (index < 0 || index > strlen(workedOn)) {
                    cout << "Invalid index." << endl;
                    break;
                }
                cout << "Enter string to be inserted: ";
                cin.getline(temp, MAX);
                insertString(workedOn, temp, index);
                cout << "Updated string: " << workedOn << endl;
                break;
            case 'a':
                cout << "Enter string to be appended at the end: ";
                cin.getline(temp, MAX);
                appendString(workedOn, temp);
                cout << "Updated string: " << workedOn << endl;
                break;
            case 'd':
                cout << "Enter a string to be deleted: ";
                cin.getline(temp, MAX);
                cout << "Searching for: " << temp << endl;
                deleteString(workedOn, temp);
                cout << "Updated string: " << workedOn << endl;
                break;
                        case 'r':
                cout << "Enter the string to be replaced: ";
                cin.getline(temp, MAX);
                cout << "The string to be replaced: " << temp << endl;
                cout << "Enter the replacing string: ";
                cin.getline(temp2, MAX);
                replaceString(workedOn, temp, temp2);
                cout << "Updated string: " << workedOn << endl;
                break;
            case 'e':
                cout << "Bye" << endl;
                break;
            default:
                cout << "Invalid option." << endl;
        }
    } while(option != 'e');

    return 0;

}

int search(char sourceString[], const char targetString[]) {
    int sourceLength, targetLength, index, returnValue;
    sourceLength = strlen(sourceString);
    targetLength = strlen(targetString);
    index = -1; //default return
    for (int i = 0; i < (sourceLength - (targetLength - 1)); i++) {
        returnValue = strncmp(&sourceString[i], targetString, targetLength);
        if (returnValue == 0) {
            index = i;
            break;
        }
    }
    return index;
}

void insertString(char source[], const char toInsert[], int index) {
    char temp[MAX];
    strcpy(temp, source + index); // copy the part after index
    source[index] = '\0';         // end at index
    strcat(source, toInsert);     // add new string
    strcat(source, temp);         // add the rest back
}

void appendString(char source[], const char toAppend[]) {
    strcat(source, toAppend);
}

void deleteString(char source[], const char toDelete[]) {
    int idx = search(source, toDelete);
    if (idx == -1) return;
    int len = strlen(toDelete);
    char temp[MAX];
    strcpy(temp, source + idx + len);
    source[idx] = '\0';
    strcat(source, temp);
}

void replaceString(char source[], const char toReplace[], const char replacement[]) {
    int idx = search(source, toReplace);
    if (idx == -1) {
        cout << "String to be replaced, Not found" << endl;
        return;
    }
    char temp[MAX];
    strcpy(temp, source + idx + strlen(toReplace));
    source[idx] = '\0';
    strcat(source, replacement);
    strcat(source, temp);
}