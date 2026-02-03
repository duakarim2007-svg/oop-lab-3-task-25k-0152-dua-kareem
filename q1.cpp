#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    double price;

public:
    Book() {
        title = "Untitled";
        author = "Anonymous";
        price = 0.0;
    }

    Book(string t, string a = "Unknown", double p = 0.0) {
        title = t;
        author = a;
        price = p;
    }

    Book(const Book& other) {
        title = other.title;
        author = other.author;
        price = other.price;
    }

    void display() const {
        cout << "Title  : " << title << endl;
        cout << "Author : " << author << endl;
        cout << "Price  : $" << price << endl;
        cout << "--------------------------" << endl;
    }
};

int main() {
    Book b1;

    
    Book b2("1984", "George Orwell", 15.99);

    
    Book b3(b2);

   
    Book b4("The Mysterious Bestseller");

    
    b1.display();
    b2.display();
    b3.display();
    b4.display();

    return 0;
}


