#ifndef BOOK_H
#define BOOK_H
#include <iostream>
#include <string>
using namespace std;
class Book {
protected:
    string title;
    int pages ;
    string author;

public:
virtual void read();
Book(string title, int pages, string author);
~Book();
void printInfo();
void sayName();
};

#endif