#include "User.h"
#include "Book.h"
#include <iostream>

int main() {
    User user1("U001", "Alice");

    Book book1("The Hobbit", "J.R.R. Tolkien", "ISBN001");
    Book book2("Dune", "Frank Herbert", "ISBN002");

    std::cout << "=== User Test Cases ===" << std::endl;

    std::cout << "\nTest 1: Borrow 'The Hobbit'" << std::endl;
    user1.borrowBook(book1);
    user1.viewBorrowedBooks();

    std::cout << "\nTest 2: Borrow 'Dune'" << std::endl;
    user1.borrowBook(book2);
    user1.viewBorrowedBooks();

    std::cout << "\nTest 3: Return 'The Hobbit'" << std::endl;
    user1.returnBook(book1);
    user1.viewBorrowedBooks();

    std::cout << "\nTest 4: Return 'The Hobbit' again (should fail)" << std::endl;
    user1.returnBook(book1);

    return 0;
}