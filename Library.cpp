#include "Library.h"
#include <fstream>
#include <sstream>
#include <iostream>

Library::Library() : nextId(1) {}

void Library::loadFromFile(const std::string &filename)
{
    std::ifstream file(filename);
    if(!file.is_open()) return;

    books.clear();
    nextId = 1;

    std::string line;
    while(std::getline(file, line))
    {
        std::stringstream ss(line);
        int id;
        std::string title;
        std::string author;

        std::getline(ss, line, '|');
        id = std::stoi(line);

        std::getline(ss, title, '|');
        std::getline(ss, author, '|');

        books.emplace_back(id, title, author);
        if(id >= nextId) nextId = id + 1;
    }
}

void Library::saveToFile(const std::string &filename)
{
    std::ofstream file(filename);
    for(const auto &b : books)
    {
        file << b.getId() << "|"
             << b.getTitle() << "|"
             << b.getAuthor() << "\n";
    }
}

void Library::addBook(const std::string &title, const std::string &author)
{
    books.emplace_back(nextId++, title, author);
}

std::vector<Book> Library::listBooks() const
{
    return books;
}

std::vector<Book> Library::search(const std::string &query) const
{
    std::vector<Book> result;
    for(const auto &b : books)
    {
        if(b.getTitle().find(query) != std::string::npos)
        {
            result.push_back(b);
        }
    }
    return result;
}

bool Library::removeBook(int id)
{
    for(size_t i=0; i<books.size(); i++)
    {
        if(books[i].getId() == id)
        {
            books.erase(books.begin() + i);
            return true;
        }
    }
    return false;
}