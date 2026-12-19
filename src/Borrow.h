#ifndef BORROW_H
#define BORROW_H

#include "Library.h"

void borrowBook(Library& library);
void returnBook(Library& library);
void checkAvailability(const Library& library);

#endif