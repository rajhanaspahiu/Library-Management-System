#include "Storage.h"
#include <fstream>
#include <sstream>
#include <iostream>

using namespace std;

// Formati i cdo rreshti: id|titulli|autori|available (1 ose 0)
bool saveBooks(const Library& library, const string& filename) {
    ofstream file(filename);
    if (!file.is_open()) {
        cout << "Gabim: nuk u hap fajlli per ruajtje.\n";
        return false;
    }

    for (const Book& b : library.getBooks()) {
        file << b.id << "|" << b.title << "|" << b.author << "|"
             << (b.available ? 1 : 0) << "\n";
    }
    return true;
}

bool loadBooks(Library& library, const string& filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        return false; // fajlli nuk ekziston ende, programi fillon bosh
    }

    vector<Book>& books = library.getBooks();
    books.clear();

    string line;
    while (getline(file, line)) {
        if (line.empty()) continue;

        stringstream ss(line);
        string idStr, title, author, availStr;

        if (!getline(ss, idStr, '|')) continue;
        if (!getline(ss, title, '|')) continue;
        if (!getline(ss, author, '|')) continue;
        if (!getline(ss, availStr, '|')) continue;

        try {
            Book b;
            b.id = stoi(idStr);
            b.title = title;
            b.author = author;
            b.available = (availStr == "1");
            books.push_back(b);
        } catch (...) {
            continue; // kalo rreshtin e prishur
        }
    }
    return true;
}