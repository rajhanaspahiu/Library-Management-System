#include <iostream>
#include "Library.h"
#include "Utils.h"
#include "Search.h"
#include "Borrow.h"
#include "Storage.h"

using namespace std;

void showMenu() {
    cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
    cout << "1. Shto liber\n";
    cout << "2. Shfaq librat\n";
    cout << "3. Edito liber\n";
    cout << "4. Fshi liber\n";
    cout << "5. Kerko sipas titullit\n";
    cout << "6. Kerko sipas autorit\n";
    cout << "7. Huazo liber\n";
    cout << "8. Ktheje liber\n";
    cout << "9. Kontrollo disponueshmerine\n";
    cout << "0. Dil\n";
}

int main() {
    Library library;
    int choice;

    loadBooks(library, "data/books.txt");

    do {
        showMenu();
        choice = readInt("Zgjedhja: ");

        switch (choice) {
            case 1: library.addBook(); break;
            case 2: library.showBooks(); break;
            case 3: library.editBook(); break;
            case 4: library.deleteBook(); break;
            case 5: searchByTitle(library); break;
            case 6: searchByAuthor(library); break;
            case 7: borrowBook(library); break;
            case 8: returnBook(library); break;
            case 9: checkAvailability(library); break;
            case 0:
                saveBooks(library, "data/books.txt");
                cout << "Mirupafshim!\n";
                break;
            default: cout << "Zgjedhje e pavlefshme.\n";
        }
    } while (choice != 0);

    return 0;
}