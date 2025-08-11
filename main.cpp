#include <iostream>
#include "Library.h"
using namespace std;

int main() {
    Library lib;

    lib.addBook("The C++ Programming Language", "Bjarne Stroustrup");
    lib.addBook("Clean Code", "Robert C. Martin");
    lib.addMember("Alice");
    lib.addMember("Bob");

    lib.displayAllBooks();
    lib.displayAllMembers();

    lib.issueBookToMember(0, 0);
    lib.displayAllBooks();
    lib.displayAllMembers();

    lib.returnBookFromMember(0);
    lib.displayAllBooks();
    lib.displayAllMembers();

    return 0;
}
