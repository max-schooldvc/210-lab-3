//***********************************************************************************************************************************
//Description: This program 
// Author: Max Kechely
//COMSC-165 Section 5098
//Date 7/7/25
//Status: Complete
//***********************************************************************************************************************************

#include <iostream>
#include <cstring>
#include <iomanip>
#include <fstream>
using namespace std;

const int SIZE = 81;
int displayMenu();

struct Costco{
    char name[SIZE];
    int quantity;
    float wholesale; //price
    float retail; //price
};
void addrecord(); //add record to binary file
void displayall();  //display all records on binary file
int initialdataread(); //read inventory from a text file and write to binary file
void displayrecord();  //displays one record only
void changerecord();   //changes record on the binary file
void getitem(Costco&); //gets item from user
void report(); // reports inventory from binary file
void displayitem(const Costco&); //displays item in console

int main() {
    int choice;
    initialdataread();
    choice = displayMenu();
    while (choice != 6) {
        switch (choice) {
            case 1:
                displayall();
                break;
            case 2:
                displayrecord();
                break;
            case 3:
                changerecord();
                break;
            case 4:
                addrecord();
                break;
            case 5:
                report();
                break;
            default:
                if (choice != 6) cout << "Invalid choice. Please try again.\n";
        } //end switch
        choice = displayMenu(); //restart
        
    }
    return 0;
}

int displayMenu() {
    int choice;
    cout << "1. Display all records\n"
         << "2. Display a specific record\n"
         << "3. Change a record\n"
         << "4. Add a new record\n"
         << "5. Report inventory\n"
         << "6. Exit\n"
         << "Enter your choice: ";
    cin >> choice;
    cin.ignore(); // clear newline character from input buffer
    return choice;
}
int initialdataread(){
    Costco temp;
    ofstream out;
    ifstream in;
    in.open("data.txt");
    out.open("inventory.dat", ios::out | ios::binary);
    if(in && out) 
    {
        in >> temp.name;
        while (!in.eof()){
            in >> temp.quantity >> temp.wholesale >> temp.retail;
            out.write((char*)&temp, sizeof(temp));
            in >> temp.name; //read next name
        }
        in.close();
        out.close();
    }
    else {
        cout << "Error opening files.\n";

        
    }
    return 0;
}

void displayall() {
    Costco temp;
    ifstream in("inventory.dat", ios::binary);
    if(in){
        in.read((char*)&temp, sizeof(temp));
        while(!in.eof()) {
            displayitem(temp);
            in.read((char*)&temp, sizeof(temp));
        }
        in.close();
    }
}
void displayrecord() {
    Costco temp;
    char todisplay[SIZE];
    cout << "Enter the name of the item to display: ";
    cin >> todisplay;
    cout << endl;
    ifstream in("inventory.dat", ios::binary);
    if(in) {
        in.read((char*)&temp, sizeof(temp));
        while(!in.eof()) {
            if(strcmp(temp.name, todisplay) == 0) {
                displayitem(temp);
                in.close();
                return; //found and displayed
            }
            in.read((char*)&temp, sizeof(temp));
        }
        if (in.eof()) {
            cout << "Item not found.\n";
        }
        in.close();
    }

}
void changerecord() {
    Costco temp;
    Costco newitem;
    long where;

    char olditem[SIZE];
    cout << "Enter the name of the item to replace: ";
    cin >> olditem;
    cout << endl;
    getitem(newitem); //get new item data from user
    fstream inOut("inventory.dat", ios::in | ios::out | ios::binary);
    if(inOut) {
        inOut.read((char*)&temp, sizeof(temp));
        while (!inOut.eof()) {
            if (strcmp(temp.name, olditem) == 0) {
                cout << "item found  "<< temp.name << endl;
                break;
            }
            inOut.read((char*)&temp, sizeof(temp));
        }
    }
    inOut.clear(); //clear flags
    where = inOut.tellg(); //get current position in # of bytes from beginning
    inOut.seekp(where-sizeof(Costco), ios::beg); //seek to that position
    inOut.write((char*)&newitem, sizeof(newitem));
    inOut.close();

}
void addrecord() {
    Costco temp;
    getitem(temp); //get item data from user
    ofstream out("inventory.dat", ios::app | ios::binary);
    if(out) {
        out.write((char*)&temp, sizeof(temp));
    } else {
        cout << "Error opening file for writing.\n";
    }
}
void report() {
    Costco temp;
    float total_quantity = 0.0, total_retail = 0.0, total_wholesale = 0.0;
    ifstream in("inventory.dat", ios::binary);
    if(in) {
        while (in.read((char*)&temp, sizeof(temp))) {
            total_quantity += temp.quantity;
            total_retail += temp.retail;
            total_wholesale += temp.wholesale;
        }
        in.close();
    }
    else {
        cout << "Error opening file for reading.\n";
        return;
    }
    cout << "\n\nREPORT\n\n";
    cout << "Total quantity: " << total_quantity << endl;
    cout << "Total retail amount on stock: " << fixed << setprecision(2) << total_retail << endl;
    cout << "Total wholesale amount on stock: " << fixed << setprecision(2) << total_wholesale << endl;
}
void getitem(Costco& newitem) {
    cout << "Enter item name: ";
    cin >> newitem.name;
    cout << "Enter quantity: ";
    cin >> newitem.quantity;
    cout << "Enter wholesale price: ";
    cin >> newitem.wholesale;
    cout << "Enter retail price: ";
    cin >> newitem.retail;
    cout << endl;

}
void displayitem(const Costco& c) {
    cout << "Item name    " << c.name << endl;
    cout << "Quantity     " << c.quantity << endl;
    cout << "Wholesale    " << fixed << setprecision(2) << c.wholesale << endl;
    cout << "Retail       " << fixed << setprecision(2) << c.retail << endl;
    cout << endl;
}


