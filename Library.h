#ifndef LIBRARY_H
#define LIBRARY_H
#include <vector>
#include "Book.h"
#include "Member.h"
using namespace std;
class Library
{
private:
	vector<Book>books;
	vector<Member>members;
	Book* findBookById(int bookId);
public:
	Library();
	~Library();
	void addBook(string title, string author);
	void addMember(string name);
	void displayAllBooks();
	void displayAllMembers();
	void issueBookToMember(int bookIndex, int memberIndex);
	void returnBookFromMember(int memberIndex);
};
#endif