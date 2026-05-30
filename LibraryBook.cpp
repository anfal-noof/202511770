#include "LibraryBook.h"

LibraryBook::LibraryBook()
{
    bookID = 0;
    title = "";
    author = "";
    borrowerName = "";
    daysBorrowed = 0;
    borrowed = false;
}

LibraryBook::LibraryBook(int id, string t, string a)
{
    bookID = id;
    title = t;
    author = a;
    borrowerName = "";
    daysBorrowed = 0;
    borrowed = false;
}

LibraryBook::~LibraryBook()
{
    cout << "Book Object Destroyed" << endl;
}

void LibraryBook::setBookID(int id)
{
    bookID = id;
}

int LibraryBook::getBookID()
{
    return bookID;
}

void LibraryBook::setTitle(string t)
{
    title = t;
}

string LibraryBook::getTitle()
{
    return title;
}

void LibraryBook::setAuthor(string a)
{
    author = a;
}

string LibraryBook::getAuthor()
{
    return author;
}

void LibraryBook::setBorrowerName(string b)
{
    borrowerName = b;
}

string LibraryBook::getBorrowerName()
{
    return borrowerName;
}

void LibraryBook::setDaysBorrowed(int d)
{
    daysBorrowed = d;
}

int LibraryBook::getDaysBorrowed()
{
    return daysBorrowed;
}

void LibraryBook::setBorrowed(bool b)
{
    borrowed = b;
}

bool LibraryBook::getBorrowed()
{
    return borrowed;
}

void LibraryBook::displayBook()
{
    cout << "ID: " << bookID << endl;
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Borrower: " << borrowerName << endl;
    cout << "Days: " << daysBorrowed << endl;
    cout << "Borrowed: " << borrowed << endl;
}
