#include "User.h"
#include <iostream>

// Constructor
User::User(const std::string& id, const std::string& name)
    : userID(id), name(name) {}

// Getters
std::string User::getUserID() const { return userID; }
std::string User::getName() const { return name; }

// Borrow a book
void User::borrowBook(const Book& book) {
    borrowedBooks.push_back(book);
    std::cout << name << " borrowed: " << book.getTitle() << std::endl;
}

// Return a book
void User::returnBook(const Book& book) {
    for (auto it = borrowedBooks.begin(); it != borrowedBooks.end(); ++it) {
        if (it->getISBN() == book.getISBN()) {
            borrowedBooks.erase(it);
            std::cout << name << " returned: " << book.getTitle() << std::endl;
            return;
        }
    }
    std::cout << "Book not found in " << name << "'s borrowed list." << std::endl;
}

// Display borrowed books
void User::viewBorrowedBooks() const {
    std::cout << name << "'s borrowed books:" << std::endl;
    if (borrowedBooks.empty()) {
        std::cout << "None" << std::endl;
    } else {
        for (const auto& book : borrowedBooks) {
            book.displayInfo();
        }
    }
}