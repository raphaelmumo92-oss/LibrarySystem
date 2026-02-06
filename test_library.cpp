#include "Library.h"
#include <iostream>

int main() {
    Library lib;

    // Add books
    lib.addBook(Book("1984", "George Orwell", "ISBN001"));
    lib.addBook(Book("Dune", "Frank Herbert", "ISBN002"));

    // Register users
    lib.registerUser(User("U001", "Alice"));
    lib.registerUser(User("U002", "Bob"));

    std::cout << "=== Library Test Cases ===" << std::endl;

    // Display all books
    std::cout << "\nAll books in library:" << std::endl;
    lib.displayAllBooks();

    // Borrow book
    std::cout << "\nAlice borrows '1984':" << std::endl;
    lib.borrowBook("U001", "ISBN001");

    // Try borrowing again (should fail)
    std::cout << "\nBob tries to borrow '1984':" << std::endl;
    lib.borrowBook("U002", "ISBN001");

    // Return book
    std::cout << "\nAlice returns '1984':" << std::endl;
    lib.returnBook("U001", "ISBN001");

    // Bob borrows successfully now
    std::cout << "\nBob borrows '1984':" << std::endl;
    lib.borrowBook("U002", "ISBN001");

    return 0;
}
