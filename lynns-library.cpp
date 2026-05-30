// lynns-library.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <algorithm>
#include "Library.h"
#include "User.h"

int main()
{
    std::cout << "LYNN's LIBRARY\n";

    Library library;
    User user;
    int option = 117;

    while (option != 0) {
        // Menu Options
        std::cout << "\n\n" << "===== Library Management System =====" << "\n";
        std::cout << "1. View Books" << "\n";
        std::cout << "2. Search for Book" << "\n";
        std::cout << "3. Borrow Book" << "\n";
        std::cout << "4. Return Book" << "\n";
        std::cout << "5. Register User" << "\n";
        std::cout << "---" << "\n";
        std::cout << "6. Add Book" << "\n";
        std::cout << "7. Remove Book" << "\n";
        std::cout << "0. Exit" << "\n\n";
        std::cout << "Option: ";
        std::cin >> option;

        if (option == 1) {
            library.dispBooks();
        }
        else if (option == 2) {
            library.searchLibrary();
        }
        else if (option == 3) {
            library.borrowBook();
        }
        else if (option == 4) {
            library.returnBook();
        }
        else if (option == 5) {
            user.createUser();
        }
        else if (option == 6) {
            library.addBook();
        }
        else if (option == 7) {
            library.removeBook();
        }
        else if (option == 0) {
            return 0;
        }
    }

        return 0;
}
