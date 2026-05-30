#pragma once
#include <string>
#include <vector>
#include "Book.h"
#include <iostream>

class User
{
private:
	int userId;
	std::string name;
	std::vector<int> borrowedBooks;

public:
	// methods
	void createUser() {
		std::cout << "Input the user's name: " << "\n";
		std::cin >> name;
	}
};

