#include "Book.h"

int main() {
    Book book("1984", "George Orwell", "12345");

    std::cout << "Initial state:" << std::endl;
    book.displayInfo();

    std::cout << "Borrowing book..." << std::endl;
    book.borrow();
    book.displayInfo();

    std::cout << "Trying to borrow again..." << std::endl;
    book.borrow();

    std::cout << "Returning book..." << std::endl;
    book.returnBook();
    book.displayInfo();

    return 0;
}