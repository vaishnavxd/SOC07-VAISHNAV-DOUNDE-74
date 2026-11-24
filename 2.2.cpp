#include <iostream>
#include <string>
using namespace std;

class Book
{
private:
    string title;
    int isbn;

public:
    Book()
    {
        title = "";
        isbn = 0;
    }

    Book(string t, int i)
    {
        title = t;
        isbn = i;
    }

    Book(Book &other)
    {
        title = other.title;
        isbn = other.isbn;
    }

    void display()
    {
        cout << "The book name is: " << title << endl;
        cout << "The book ISBN is: " << isbn << endl;
    }
};

int main()
{
    string bookTitle;
    int bookIsbn;

    cout << "Enter the book name: " << endl;
    cin >> bookTitle;
    cout << "Enter the ISBN number: " << endl;
    cin >> bookIsbn;

    Book book1(bookTitle, bookIsbn);
    Book book2(book1);

    book1.display();
    book2.display();

    return 0;
}
