#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"

class Library {
private:
    std::vector<Book> books;
    int findIndexById(int id) const;
    int generateId() const;

public:
    void addBook();
    void showBooks() const;
    void editBook();
    void deleteBook();

    // Per anetaret tjere (kerkim, huazim, ruajtje)
    std::vector<Book>& getBooks();
    const std::vector<Book>& getBooks() const;
};

#endif