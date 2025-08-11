#include "Library.h"
#include <iostream>
using namespace std;

Library::Library(){}

Library::~Library() {}
Book* Library::findBookById(int bookId)
{
    for (int i = 0; i < books.size(); i++)
    {
        if (books[i].getBookId() == bookId)
            return &books[i];
    }
    return nullptr;
}

void Library::addBook(string title, string author)
{
	books.push_back(Book(title, author));
	cout << "Book added successfully.\n";

}
void Library::addMember(string name)
{
    int id = members.size() + 1; // simple auto ID
    members.push_back(Member(name, id));
    cout << "Member added successfully.\n";
}
void Library::displayAllBooks()
{
    cout << "\n--- List of Books ---\n";
    for (int i = 0; i < books.size(); i++)
    {
        cout << "[" << i << "] ";
        books[i].displayBook();
    }
}

void Library::displayAllMembers()
{
    cout << "\n--- List of Members ---\n";
    for (int i = 0; i < members.size(); i++)
    {
        cout << "[" << i << "] ";
        members[i].displayMember();
    }
}
void Library::issueBookToMember(int bookIndex, int memberIndex)
{
    if (bookIndex < 0 || bookIndex >= books.size() || memberIndex < 0 || memberIndex >= members.size())
    {
        cout << "Invalid book or member index.\n";
        return;
    }
    if (books[bookIndex].getStatus())
    {
        cout << "Book is already issued.\n";
        return;
    }
    if (members[memberIndex].getIssuedBookId() != -1)
    {
        cout << "Member already has a book.\n";
        return;
    }
    int bookId = books[bookIndex].getBookId(); 
    books[bookIndex].issueBook();
    members[memberIndex].issueBook(bookId);
}
void Library::returnBookFromMember(int memberIndex)
{
    if (memberIndex < 0 || memberIndex >= members.size())
    {
        cout << "Invalid member index.\n";
        return;
    }
    int id = members[memberIndex].getIssuedBookId();
    if (id == -1)
    {
        cout << "Member has no issued book.\n";
        return;
    }
    Book* bookPtr = findBookById(id);
    if (bookPtr)
    {
        bookPtr->returnBook();
    }
    members[memberIndex].returnBook();
}