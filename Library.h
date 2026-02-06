#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include <string>
#include "Book.h"
#include "User.h"

class Library {
private:
    std::vector<Book> books;
    std::vector<User> users;

public:
    // Book management
    void addBook(const Book& book);
    bool removeBook(const std::string& isbn);
    Book* searchBookByTitle(const std::string& title);
    Book* searchBookByISBN(const std::string& isbn);

    // User management
    void registerUser(const User& user);
    User* findUser(const std::string& userID);

    // Borrow/Return system
    bool borrowBook(const std::string& userID, const std::string& isbn);
    bool returnBook(const std::string& userID, const std::string& isbn);

    // Utility
    void displayAllBooks() const;
};

#endif