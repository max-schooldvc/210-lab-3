#include <iostream>
using namespace std;

struct entry {
    int number;
    entry *next;
};

// Function prototypes
void addNumber(entry *&head, int num);
void deleteNumber(entry *&head, int num);
bool searchNumber(entry *head, int num);
void displayList(entry *head);

int main() {
    entry *head = nullptr;
    int choice, num;

    do {
        cout << "\nMenu:\n";
        cout << "1. Add a number\n";
        cout << "2. Delete a number\n";
        cout << "3. Search for a number\n";
        cout << "4. Display the list\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter a positive number to add: ";
                cin >> num;
                if (num <= 0) {
                    cout << "Only positive numbers allowed.\n";
                    break;
                }
                addNumber(head, num);
                break;
            case 2:
                cout << "Enter the number to delete: ";
                cin >> num;
                deleteNumber(head, num);
                break;
            case 3:
                cout << "Enter the number to search for: ";
                cin >> num;
                if (searchNumber(head, num))
                    cout << "The number is in the list.\n";
                else
                    cout << "The number is not in the list.\n";
                break;
            case 4:
                displayList(head);
                break;
            case 5:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5);

    // Free memory
    while (head) {
        entry *temp = head;
        head = head->next;
        delete temp;
    }
    return 0;
}

// Add number in order, no duplicates
void addNumber(entry *&head, int num) {
    // Check for duplicate first
    entry *curr = head;
    while (curr) {
        if (curr->number == num) {
            cout << "Duplicate number. Not added to the list.\n";
            return;
        }
        curr = curr->next;
    }
    // Now insert in order
    entry *newNode = new entry{num, nullptr};
    if (!head || num < head->number) {
        newNode->next = head;
        head = newNode;
        cout << "Number added.\n";
        return;
    }
    curr = head;
    while (curr->next && curr->next->number < num)
        curr = curr->next;
    newNode->next = curr->next;
    curr->next = newNode;
    cout << "Number added.\n";
}

// Delete number
void deleteNumber(entry *&head, int num) {
    if (!head) {
        cout << "Number is not in the list.\n";
        return;
    }
    if (head->number == num) {
        entry *temp = head;
        head = head->next;
        delete temp;
        cout << "Number deleted.\n";
        return;
    }
    entry *curr = head;
    while (curr->next && curr->next->number != num)
        curr = curr->next;
    if (curr->next && curr->next->number == num) {
        entry *temp = curr->next;
        curr->next = temp->next;
        delete temp;
        cout << "Number deleted.\n";
    } else {
        cout << "Number is not in the list.\n";
    }
}

// Search for number
bool searchNumber(entry *head, int num) {
    while (head) {
        if (head->number == num)
            return true;
        head = head->next;
    }
    return false;
}

// Display the list
void displayList(entry *head) {
    cout << "List: ";
    if (!head) {
        cout << "(empty)\n";
        return;
    }
    while (head) {
        cout << head->number << " ";
        head = head->next;
    }
    cout << endl;
}

