#pragma once
#include <string>
#include <vector>
#include "Book.h"
#include "User.h"
class Library
{
private:
	std::vector<Book> books;
	std::vector<User> users;

public:
	void addBook() {
		std::cout << "Enter the book's title: " << "\n";
	};
	void removeBook() {
		std::cout << "Enter the ID of the book you wish to delete: " << "\n";
	};
	void borrowBook() {
		std::cout << "Enter the ID of the book you wish to borrow: " << "\n";
	};
	void returnBook() {
		std::cout << "Enter the ID of the book are returning: " << "\n";
	};
	void dispBooks() {
		std::cout << "The library contains the following books: " << "\n";
	};
	void searchLibrary() {
		std::cout << "Search for a book: ( Title, Author, or ID )" << "\n";
	};
};

