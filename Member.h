#ifndef MEMBER_H
#define MEMBER_H
#include <string>
using namespace std;
class Member
{
private:
    string name;
    int memberId;
    int issuedBookId; 
    static int totalMembers;
public:
    Member(string n, int id);
    ~Member();
    string getName();
    int getId();
    int getIssuedBookId();
    void issueBook(int bookId);
    void returnBook();
    void displayMember();
    static int getTotalMembers();
};
#endif
