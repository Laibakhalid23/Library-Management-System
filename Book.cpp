#include "Book.h"
#include<iostream>
using namespace std;

int Book::totalBooks = 0;
int Book::nextId = 1;

Book::Book(string t, string a)
{
	bookId = nextId++;
	title = t;
	author = a;
	isIssued = false;
	totalBooks++;
}
Book::~Book()
{
	totalBooks--;
}
string Book::getTitle()
{
	return title;
}
string Book::getAuthor()
{
	return author;
}
bool Book::getStatus()
{
	return isIssued;
}
int Book::getBookId() const
{
	return bookId;
}

void Book::issueBook()
{
	if (!isIssued)
	{
		isIssued = true;
		cout << title << " has been issued." << "\n";
	}
	else {
		cout << title << " is already issued." << "\n";

	}
}
void Book::returnBook() {
	if (isIssued) {
		isIssued = false;
		cout << title << " has been returned.\n";
	}
	else {
		cout << title << " was not issued.\n";
	}
}
void Book::displayBook() {
	cout << "Book ID: " << bookId
		<< ", Title: " << title
		<< ", Author: " << author
		<< ", Status: " << (isIssued ? "Issued" : "Available") << "\n";
}
int Book::getTotalBooks() {
	return totalBooks;
}
