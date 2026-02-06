#include "Book.h"

// Constructor
Book::Book(const std::string& title, const std::string& author, const std::string& isbn)
    : title(title), author(author), isbn(isbn), available(true) {}

// Getters
std::string Book::getTitle() const { return title; }
std::string Book::getAuthor() const { return author; }
std::string Book::getISBN() const { return isbn; }
bool Book::isAvailable() const { return available; }

// Borrow
void Book::borrow() {
    if (available) {
        available = false;
        std::cout << "Book borrowed successfully." << std::endl;
    } else {
        std::cout << "Book is not available." << std::endl;
    }
}

// Return
void Book::returnBook() {
    available = true;
    std::cout << "Book returned successfully." << std::endl;
}

// Display
void Book::displayInfo() const {
    std::cout << "Title: " << title << "\n"
              << "Author: " << author << "\n"
              << "ISBN: " << isbn << "\n"
              << "Available: " << (available ? "Yes" : "No") << "\n"
              << std::endl;
}
