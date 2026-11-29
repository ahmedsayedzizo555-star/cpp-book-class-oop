#include <iostream>
using namespace std;
class Book

{
   public:
          string title;
          string author;
          int price;
          int pages;
};

int main () {

   Book book1;
   book1.title = "C++ Programming";
   book1.author = "Bjarne Stroustrup";
   book1.price = 50;
   book1.pages = 350;

   cout << "Book Title: " << book1.title << endl;
   cout << "Author: " << book1.author << endl;
   cout << "Price: " << book1.price << endl;
   cout << "Pages: " << book1.pages << endl;

   return 0;








}