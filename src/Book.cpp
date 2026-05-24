#include "Book.h"
#include <iostream>
using namespace std;

Book::printInfo(){
    cout << print << pages << endl;
}

Book::Book(string title, int pages, string author) : title(title), author(author), pages(pages) {

}