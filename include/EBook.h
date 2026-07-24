#ifndef EBOOK_H
#define EBOOK_H
#include <iostream>
#include <string>
using namespace std;
class EBook : public Book {
private:
    int fileSizeMb;
public:
void read() override{

}
}
void execute() {
    int* ptr = new int(5); // Функція execute володіє ptr і зобов'язана викликати delete
    delete ptr;
}

