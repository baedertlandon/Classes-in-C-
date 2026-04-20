#include <iostream>
#include <string>
using namespace std;

class Book
{
private:
    string book_title;
    float book_price;
public:
    void set_book(string title, float price);
    void display_book();
};

void Book::set_book(string title, float price)
{
    book_title = title;
    book_price = price;
}

void Book::display_book()
{
    cout << "Book Title: " << book_title << endl;
    cout << "Book Price: " << book_price << endl;
}

int main()
{
    Book book;

    string title;
    float price;

    cout << "Enter book title: ";
    getline(cin, title);

    cout << "Enter book price: ";
    cin >> price;

    book.set_book(title, price);
    book.display_book();
}