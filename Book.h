#pragma once
#include <string>

class Book
{
private:
	int bookId;
	std::string title;
	std::string author;
	bool isCheckedOut;

public:
	int getBookId() const { return bookId; }
};

