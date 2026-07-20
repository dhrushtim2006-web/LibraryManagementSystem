#ifndef BOOK_H
#define BOOK_H

#include <string>
using namespace std;

class Book
{
public:
    int id;
    string title;
    string author;
    bool issued;

    Book(int i, string t, string a);
};

#endif