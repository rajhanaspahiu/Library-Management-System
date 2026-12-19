#include "Library.h"
#include "Utils.h"
#include <iostream>
#include <iomanip>

using namespace std;

int Library::findIndexById(int id) const {
    for (size_t i = 0; i < books.size(); i++) {
        if (books[i].id == id) return static_cast<int>(i);
    }
    return -1;
}

int Library::generateId() const {
    int maxId = 0;
    for (const Book& b : books) {
        if (b.id > maxId) maxId = b.id;
    }
    return maxId + 1;
}

vector<Book>& Library::getBooks() { return books; }
const vector<Book>& Library::getBooks() const { return books; }

void Library::addBook() {
    cout << "\n--- SHTO LIBER ---\n";
    string title = readLine("Titulli: ");
    string author = readLine("Autori: ");

    if (title.empty() || author.empty()) {
        cout << "Titulli dhe autori nuk mund te jene bosh.\n";
        return;
    }

    Book book;
    book.id = generateId();
    book.title = title;
    book.author = author;
    book.available = true;
    books.push_back(book);

    cout << "Libri u shtua me sukses (ID: " << book.id << ").\n";
}

void Library::showBooks() const {
    cout << "\n--- LISTA E LIBRAVE ---\n";
    if (books.empty()) {
        cout << "Nuk ka asnje liber ne biblioteke.\n";
        return;
    }

    cout << left << setw(6) << "ID"
         << setw(30) << "Titulli"
         << setw(25) << "Autori"
         << "Statusi\n";
    cout << string(70, '-') << "\n";

    for (const Book& b : books) {
        cout << left << setw(6) << b.id
             << setw(30) << b.title
             << setw(25) << b.author
             << (b.available ? "Ne dispozicion" : "E huazuar") << "\n";
    }
}

void Library::editBook() {
    cout << "\n--- EDITO LIBER ---\n";
    if (books.empty()) {
        cout << "Nuk ka libra per te edituar.\n";
        return;
    }

    int id = readInt("ID e librit: ");
    int index = findIndexById(id);
    if (index == -1) {
        cout << "Libri me kete ID nuk u gjet.\n";
        return;
    }

    Book& book = books[index];
    cout << "Titulli aktual: " << book.title << "\n";
    string newTitle = readLine("Titulli i ri (Enter per ta lene njejte): ");
    cout << "Autori aktual: " << book.author << "\n";
    string newAuthor = readLine("Autori i ri (Enter per ta lene njejte): ");

    if (!newTitle.empty()) book.title = newTitle;
    if (!newAuthor.empty()) book.author = newAuthor;

    cout << "Libri u perditesua me sukses.\n";
}

void Library::deleteBook() {
    cout << "\n--- FSHI LIBER ---\n";
    if (books.empty()) {
        cout << "Nuk ka libra per te fshire.\n";
        return;
    }

    int id = readInt("ID e librit: ");
    int index = findIndexById(id);
    if (index == -1) {
        cout << "Libri me kete ID nuk u gjet.\n";
        return;
    }

    string confirm = readLine("A jeni i sigurt qe doni ta fshini \"" + books[index].title + "\"? (po/jo): ");
    if (confirm == "po" || confirm == "PO" || confirm == "Po") {
        books.erase(books.begin() + index);
        cout << "Libri u fshi me sukses.\n";
    } else {
        cout << "Fshirja u anulua.\n";
    }
}