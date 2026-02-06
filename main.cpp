#include "Library.h"
#include <iostream>

void showMenu() {
    std::cout << "\n=== Library Management System ===" << std::endl;
    std::cout << "1. Add Book" << std::endl;
    std::cout << "2. Register User" << std::endl;
    std::cout << "3. Display All Books" << std::endl;
    std::cout << "4. Borrow Book" << std::endl;
    std::cout << "5. Return Book" << std::endl;
    std::cout << "6. Search Book by Title" << std::endl;
    std::cout << "7. Search Book by ISBN" << std::endl;
    std::cout << "0. Exit" << std::endl;
    std::cout << "Choose an option: ";
}

int main() {
    Library lib;
    int choice;

    do {
        showMenu();
        std::cin >> choice;
        std::cin.ignore(); // clear newline from input buffer

        if (choice == 1) {
            std::string title, author, isbn;
            std::cout << "Enter title: ";
            std::getline(std::cin, title);
            std::cout << "Enter author: ";
            std::getline(std::cin, author);
            std::cout << "Enter ISBN: ";
            std::getline(std::cin, isbn);
            lib.addBook(Book(title, author, isbn));
        }
        else if (choice == 2) {
            std::string id, name;
            std::cout << "Enter user ID: ";
            std::getline(std::cin, id);
            std::cout << "Enter name: ";
            std::getline(std::cin, name);
            lib.registerUser(User(id, name));
        }
        else if (choice == 3) {
            lib.displayAllBooks();
        }
        else if (choice == 4) {
            std::string userID, isbn;
            std::cout << "Enter user ID: ";
            std::getline(std::cin, userID);
            std::cout << "Enter ISBN of book: ";
            std::getline(std::cin, isbn);
            lib.borrowBook(userID, isbn);
        }
        else if (choice == 5) {
            std::string userID, isbn;
            std::cout << "Enter user ID: ";
            std::getline(std::cin, userID);
            std::cout << "Enter ISBN of book: ";
            std::getline(std::cin, isbn);
            lib.returnBook(userID, isbn);
        }
        else if (choice == 6) {
            std::string title;
            std::cout << "Enter title: ";
            std::getline(std::cin, title);
            Book* book = lib.searchBookByTitle(title);
            if (book) book->displayInfo();
            else std::cout << "Book not found." << std::endl;
        }
        else if (choice == 7) {
            std::string isbn;
            std::cout << "Enter ISBN: ";
            std::getline(std::cin, isbn);
            Book* book = lib.searchBookByISBN(isbn);
            if (book) book->displayInfo();
            else std::cout << "Book not found." << std::endl;
        }
        else if (choice == 0) {
            std::cout << "Exiting system. Goodbye!" << std::endl;
        }
        else {
            std::cout << "Invalid choice. Try again." << std::endl;
        }

    } while (choice != 0);

    return 0;
}