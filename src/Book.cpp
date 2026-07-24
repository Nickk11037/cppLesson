#include "../include/Book.h"
#include <iostream>
using namespace std;

void Book::printInfo() {
    cout << "printinfo1" << endl;
}



Book::Book(string title1, int pages1, string author1) : title(title1), author(author1), pages(pages1) {

}

Book::~Book(){
    cout << "Destructor called" << endl;
}