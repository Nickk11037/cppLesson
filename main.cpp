#include "include/Book.h"

int main(){
    Book* book1 = new Book("title1", 30, "me");
    Book book2("title2", 30, "me");
    int result = 1;
    book1->printInfo();
    int* ptr = (int*)malloc(sizeof(int));
    free(ptr);
}