#include "Search.h"
#include "Utils.h"
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <cctype>

using namespace std;

static string toLower(string s) {
    transform(s.begin(), s.end(), s.begin(),
              [](unsigned char c) { return tolower(c); });
    return s;
}

static void printResults(const vector<Book>& results) {
    if (results.empty()) {
        cout << "Nuk u gjet asnje liber.\n";
        return;
    }
    cout << left << setw(6) << "ID"
         << setw(30) << "Titulli"
         << setw(25) << "Autori"
         << "Statusi\n";
    cout << string(70, '-') << "\n";
    for (const Book& b : results) {
        cout << left << setw(6) << b.id
             << setw(30) << b.title
             << setw(25) << b.author
             << (b.available ? "Ne dispozicion" : "E huazuar") << "\n";
    }
}

void searchByTitle(const Library& library) {
    cout << "\n--- KERKO SIPAS TITULLIT ---\n";
    string keyword = toLower(readLine("Shkruani titullin: "));
    if (keyword.empty()) {
        cout << "Fusha nuk mund te jete bosh.\n";
        return;
    }
    vector<Book> results;
    for (const Book& b : library.getBooks()) {
        if (toLower(b.title).find(keyword) != string::npos)
            results.push_back(b);
    }
    printResults(results);
}

void searchByAuthor(const Library& library) {
    cout << "\n--- KERKO SIPAS AUTORIT ---\n";
    string keyword = toLower(readLine("Shkruani autorin: "));
    if (keyword.empty()) {
        cout << "Fusha nuk mund te jete bosh.\n";
        return;
    }
    vector<Book> results;
    for (const Book& b : library.getBooks()) {
        if (toLower(b.author).find(keyword) != string::npos)
            results.push_back(b);
    }
    printResults(results);
}