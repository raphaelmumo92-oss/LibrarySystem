#ifndef USER_H
#define USER_H

#include <string>
#include <vector>
#include "Book.h"

class User {
private:
    std::string userID;
    std::string name;
    std::vector<Book> borrowedBooks;

public:
    // Constructor
    User(const std::string& id, const std::string& name);

    // Getters
    std::string getUserID() const;
    std::string getName() const;

    // Borrow/Return
    void borrowBook(const Book& book);
    void returnBook(const Book& book);

    // Utility
    void viewBorrowedBooks() const;
};

#endif