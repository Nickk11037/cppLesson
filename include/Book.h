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
Book(string title, int pages, string author);
void printInfo();
}

