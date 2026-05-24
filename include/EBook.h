#ifndef EBOOK_H
#define EBOOK_H
#include <iostream>
#include <string>
using namespace std;
class EBook : public Book {
private:
    int fileSizeMb;
}