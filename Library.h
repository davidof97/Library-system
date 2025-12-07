#pragma once
#include <vector>
#include "Book.h"

class Library
{
private:
    std::vector<Book> books;
    int nextId;

public:
    Library();

    void loadFromFile(const std::string &filename);
    void saveToFile(const std::string &filename);
    void addBook(const std::string &title, const std::string &author);
    std::vector<Book> listBooks() const;
    std::vector<Book> search(const std::string &query) const;
    bool removeBook(int id);
};