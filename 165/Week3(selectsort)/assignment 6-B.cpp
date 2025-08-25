//***********************************************************************************************************************************
//Description: This program converts each word in a sentence to Pig Latin
// Author: Max Kechely
//COMSC-165 Section 5098
//Date 6/30/25
//Status: Complete
//***********************************************************************************************************************************
#include <iostream>
#include <string>
using namespace std;

// Function prototype
string toPigLatin(const string& word);

int main() {
    string sentence;
    char option;
    do {
        cout << "Enter a sentence: ";
        getline(cin, sentence);

        cout << "Pig Latin: ";
        size_t start = 0, end;
        while (start < sentence.length()) {
            // Skip leading spaces
            while (start < sentence.length() && sentence[start] == ' ')
                start++;
            if (start >= sentence.length()) break;
            // Find end of word
            end = start;
            while (end < sentence.length() && sentence[end] != ' ')
                end++;
            string word = sentence.substr(start, end - start);
            cout << toPigLatin(word) << " ";
            start = end;
        }
        cout << endl;
        cout << "Do you want to enter another sentence? (y/n): ";
        cin >> option;
        cin.ignore(); // clear newline
    } while (option == 'y' || option == 'Y');
    cout << "Bye" << endl;
    return 0;
}

// Converts a word to Pig Latin
string toPigLatin(const string& word) {
    if (word.length() <= 1) return word + "AY";
    return word.substr(1) + word[0] + "AY";
}