#ifndef STORAGE_H
#define STORAGE_H

#include <string>
#include "Library.h"

bool saveBooks(const Library& library, const std::string& filename);
bool loadBooks(Library& library, const std::string& filename);

#endif