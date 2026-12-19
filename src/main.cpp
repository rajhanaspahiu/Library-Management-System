#include <iostream>
#include "Library.h"

using namespace std;

int main() {
    Library library;
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add book\n";
        cout << "2. Show books\n";
        cout << "3. Edit book\n";
        cout << "4. Delete book\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: library.addBook(); break;
            case 2: library.showBooks(); break;
            case 3: library.editBook(); break;
            case 4: library.deleteBook(); break;
            case 0: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}