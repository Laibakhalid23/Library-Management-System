#ifndef BOOK_H
#define BOOK_H
#include <string>
using namespace std;
class Book
{
private:
	static int nextId;      // permanent unique ID counter
	int bookId;
	string title;
	string author;
	bool isIssued;
	static int totalBooks;
public:
	Book(string t, string a);
	~Book();
	string getTitle();
	string getAuthor();
	bool getStatus();
	int getBookId() const;
	void issueBook();
	void returnBook();
	void displayBook();
	static int getTotalBooks();

};
#endif