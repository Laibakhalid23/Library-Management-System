#include "Member.h"
#include<iostream>
using namespace std;
int Member::totalMembers = 0;
Member::Member(string na, int id)
{
	name = na;
	memberId = id;
	issuedBookId=-1;
	totalMembers++;
}
Member::~Member() {
	totalMembers--;
}
string Member::getName() {
	return name;
}
int Member::getId() {
	return memberId;
}
int Member::getIssuedBookId() {
	return issuedBookId;
}
void Member::issueBook(int bookId) {
    if (issuedBookId == -1) {
        issuedBookId = bookId;
        cout << name << " has issued book with ID " << bookId << ".\n";
    }
    else {
        cout << name << " already has a book issued.\n";
    }
}

void Member::returnBook() {
    if (issuedBookId != -1) {
        cout << name << " has returned book with ID " << issuedBookId << ".\n";
        issuedBookId = -1;
    }
    else {
        cout << name << " has no book to return.\n";
    }
}

void Member::displayMember() {
    cout << "Member ID: " << memberId
        << ", Name: " << name
        << ", Issued Book ID: "
        << (issuedBookId == -1 ? string("None") : to_string(issuedBookId))
        << "\n";
}

int Member::getTotalMembers() {
    return totalMembers;
}