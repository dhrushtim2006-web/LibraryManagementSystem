#include <iostream>
#include "Library.h"

using namespace std;

void Library::addBook()
{
    int id;
    string title, author;

    cout << "Enter Book ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    books.push_back(Book(id, title, author));

    cout << "Book added successfully!\n";
}

void Library::addMember()
{
    int id;
    string name;

    cout << "Enter Member ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Member Name: ";
    getline(cin, name);

    members.push_back(Member(id, name));

    cout << "Member added successfully!\n";
}

void Library::issueBook()
{
    int id;

    cout << "Enter Book ID to issue: ";
    cin >> id;

    for (auto &book : books)
    {
        if (book.id == id)
        {
            if (!book.issued)
            {
                book.issued = true;
                cout << "Book issued successfully!\n";
            }
            else
            {
                cout << "Book is already issued.\n";
            }
            return;
        }
    }

    cout << "Book not found.\n";
}

void Library::returnBook()
{
    int id;

    cout << "Enter Book ID to return: ";
    cin >> id;

    for (auto &book : books)
    {
        if (book.id == id)
        {
            if (book.issued)
            {
                book.issued = false;
                cout << "Book returned successfully!\n";
            }
            else
            {
                cout << "Book was not issued.\n";
            }
            return;
        }
    }

    cout << "Book not found.\n";
}

void Library::searchByTitle()
{
    string title;

    cin.ignore();
    cout << "Enter Title: ";
    getline(cin, title);

    for (auto &book : books)
    {
        if (book.title == title)
        {
            cout << "\nBook Found\n";
            cout << "ID: " << book.id << endl;
            cout << "Title: " << book.title << endl;
            cout << "Author: " << book.author << endl;
            cout << "Status: " << (book.issued ? "Issued" : "Available") << endl;
            return;
        }
    }

    cout << "Book not found.\n";
}

void Library::searchByAuthor()
{
    string author;

    cin.ignore();
    cout << "Enter Author: ";
    getline(cin, author);

    for (auto &book : books)
    {
        if (book.author == author)
        {
            cout << "\nBook Found\n";
            cout << "ID: " << book.id << endl;
            cout << "Title: " << book.title << endl;
            cout << "Author: " << book.author << endl;
            cout << "Status: " << (book.issued ? "Issued" : "Available") << endl;
        }
    }
}

void Library::displayBooks()
{
    if (books.empty())
    {
        cout << "No books available.\n";
        return;
    }

    cout << "\n----- Book List -----\n";

    for (auto &book : books)
    {
        cout << "ID: " << book.id << endl;
        cout << "Title: " << book.title << endl;
        cout << "Author: " << book.author << endl;
        cout << "Status: " << (book.issued ? "Issued" : "Available") << endl;
        cout << "----------------------\n";
    }
}