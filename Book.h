#pragma once
#include <string>

class Book
{
private:
    int id;
    std::string title, author;

public:
    Book(): id(-1) {}
    Book(int id, const std::string &title, const std::string &author):
                id(id), title(title), author(author) {}
            
    int getId() const {return id;}
    const std::string& getTitle() const {return title;}
    const std::string& getAuthor() const {return author;}

    void setId(int newId) {id = newId;}
};
