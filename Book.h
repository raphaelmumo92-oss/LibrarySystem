#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <iostream>

class Book {
private:
    std::string title;
    std::string author;
    std::string isbn;
    bool available;

public:
    // Constructor
    Book(const std::string& title, const std::string& author, const std::string& isbn);

    // Getters
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getISBN() const;
    bool isAvailable() const;

    // Actions
    void borrow();
    void returnBook();

    // Utility
    void displayInfo() const;
};

#endif