#include "Library.h"
#include <iostream>

// Add a book
void Library::addBook(const Book& book) {
    books.push_back(book);
    std::cout << "Book added: " << book.getTitle() << std::endl;
}

// Remove a book by ISBN
bool Library::removeBook(const std::string& isbn) {
    for (auto it = books.begin(); it != books.end(); ++it) {
        if (it->getISBN() == isbn) {
            std::cout << "Book removed: " << it->getTitle() << std::endl;
            books.erase(it);
            return true;
        }
    }
    std::cout << "Remove failed: Book with ISBN " << isbn << " not found." << std::endl;
    return false;
}

// Search by title
Book* Library::searchBookByTitle(const std::string& title) {
    for (auto& book : books) {
        if (book.getTitle() == title) {
            return &book;
        }
    }
    return nullptr;
}

// Search by ISBN
Book* Library::searchBookByISBN(const std::string& isbn) {
    for (auto& book : books) {
        if (book.getISBN() == isbn) {
            return &book;
        }
    }
    return nullptr;
}

// Register a user
void Library::registerUser(const User& user) {
    users.push_back(user);
    std::cout << "User registered: " << user.getName() << " (ID: " << user.getUserID() << ")" << std::endl;
}

// Find user by ID
User* Library::findUser(const std::string& userID) {
    for (auto& user : users) {
        if (user.getUserID() == userID) {
            return &user;
        }
    }
    return nullptr;
}

// Borrow book
bool Library::borrowBook(const std::string& userID, const std::string& isbn) {
    User* user = findUser(userID);
    Book* book = searchBookByISBN(isbn);

    if (user && book && book->isAvailable()) {
        book->borrow();
        user->borrowBook(*book);
        return true;
    } else {
        std::cout << "Borrow failed: either user not found, book not found, or book unavailable." << std::endl;
        return false;
    }
}

// Return book
bool Library::returnBook(const std::string& userID, const std::string& isbn) {
    User* user = findUser(userID);
    Book* book = searchBookByISBN(isbn);

    if (user && book) {
        book->returnBook();
        user->returnBook(*book);
        return true;
    } else {
        std::cout << "Return failed: either user not found or book not found." << std::endl;
        return false;
    }
}

// Display all books
void Library::displayAllBooks() const {
    std::cout << "\n=== Library Books ===" << std::endl;
    if (books.empty()) {
        std::cout << "No books in the library." << std::endl;
    } else {
        for (const auto& book : books) {
            book.displayInfo();
        }
    }
}