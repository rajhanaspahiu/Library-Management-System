#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"

class Library {
private:
    std::vector<Book> books;

public:
    void addBook();
    void showBooks() const;
    void editBook();
    void deleteBook();
};

#endif