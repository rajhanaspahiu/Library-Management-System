#include "Borrow.h"
#include "Utils.h"
#include <iostream>

using namespace std;

void borrowBook(Library& library) {
    cout << "\n--- HUAZO LIBER ---\n";

    vector<Book>& books = library.getBooks();
    if (books.empty()) {
        cout << "Nuk ka libra ne biblioteke.\n";
        return;
    }

    int id = readInt("ID e librit qe doni ta huazoni: ");

    for (Book& b : books) {
        if (b.id == id) {
            if (!b.available) {
                cout << "Ky liber eshte tashme i huazuar.\n";
                return;
            }
            b.available = false;
            cout << "Libri \"" << b.title << "\" u huazua me sukses.\n";
            return;
        }
    }

    cout << "Libri me kete ID nuk u gjet.\n";
}