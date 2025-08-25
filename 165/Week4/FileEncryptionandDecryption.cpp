//***********************************************************************************************************************************
//Description: This program allows for simple encryption and decryption of a file by shifting ascii by 3
// Author: Max Kechely
//COMSC-165 Section 5098
//Date 7/7/25
//Status: Complete
//***********************************************************************************************************************************

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

//prototypes
void encryptFile(const char* inputFile, const char* outputFile);
void decryptFile(const char* inputFile, const char* outputFile);

int main() {
    encryptFile("uncoded.txt", "coded.txt");
    decryptFile("coded.txt", "decoded.txt");
    return 0;
}

// encrypts input to output
void encryptFile(const char* inputFile, const char* outputFile) {
    ifstream inFile(inputFile);
    ofstream outFile(outputFile);
    
    if (!inFile.is_open() || !outFile.is_open()) {
        cerr << "Error opening files." << endl;
        return;
    }
    
    char ch;
    while (inFile.get(ch)) {
        outFile.put(ch + 3); //add 3
    }
    
    inFile.close();
    outFile.close();
}

void decryptFile(const char* inputFile, const char* outputFile) {
    ifstream fin(inputFile, ios::in);
    ofstream fout(outputFile, ios::out);
    if (!fin || !fout) {
        cout << "Error opening files for decryption.\n";
        return;
    }
    char ch;
    cout << "Decrypted contents:\n";
    while (fin.get(ch)) {
        char decrypted = ch - 3; //remove 3
        fout.put(decrypted);
        cout << decrypted;
    }
    fin.close();
    fout.close();
    cout << "\nDecryption complete. Output written to " << outputFile << endl;
}