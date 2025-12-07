#include <iostream>
#include <string>
#include "Library.h"

int main()
{
    Library lib;
    lib.loadFromFile("books.txt");

    while(true)
    {
        std::cout << "\n---Library System---\n"
                  << "1. Add book\n"
                  << "2. List books\n"
                  << "3. Search\n"
                  << "4. Remove book\n"
                  << "0. Exit\n"
                  << "Choice: ";

        int choice;
        std::cin >> choice;
        std::cin.ignore();
        
        if(choice == 0) break;

        if(choice == 1){
            std::string title, author;
            std::cout << "Title: ";
            std::getline(std::cin, title);
            std::cout << "Author: ";
            std::getline(std::cin, author);
            lib.addBook(title, author);
        }

        else if(choice == 2){
            auto books = lib.listBooks();
            if(books.empty()) {
                std::cout << "No books.\n";
            } else {
                for(const auto &b : books) {
                    std::cout << b.getId() << ": "
                            << b.getTitle() << " | "
                            << b.getAuthor() << "\n";
                }
            }
        }

        else if(choice == 3) {
            std::string q;
            std::cout << "Search query: ";
            std::getline(std::cin, q);
            auto res = lib.search(q);
            if(res.empty()) {
                std::cout << "No matches.\n";
            } else {
                for(const auto &b : res) {
                    std::cout << b.getId() << ": "
                              << b.getTitle() << " | "
                              << b.getAuthor() << "\n";
                }
            }
        }

        else if(choice == 4) {
            int id;
            std::cout << "Enter ID: ";
            std::cin >> id;
            std::cin.ignore();
            if (lib.removeBook(id)) std::cout << "Deleted.\n";
            else std::cout << "ID not found.\n";
        }
    }

    lib.saveToFile("books.txt");
    std::cout << "Saving and exiting..\n";
    return 0;
    
}