#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;
    bool available;

    Book(string t, string a) {
        title = t;
        author = a;
        available = true; // every new book starts as available
    }

    void showInfo() {
        cout << "Title: " << title << ", Author: " << author;
        cout << ", Available: " << (available ? "Yes" : "No") << endl;
    }
};

class User {
public:
    string name;

    User(string n) {
        name = n;
    }

    void borrowBook(Book &b) {
        if (b.available) {
            b.available = false;
            cout << name << " borrowed " << b.title << endl;
        } else {
            cout << b.title << " is not available." << endl;
        }
    }

    void returnBook(Book &b) {
        b.available = true;
        cout << name << " returned " << b.title << endl;
    }
};

int main() {
    Book book1("C++ Basics", "John Doe");
    Book book2("OOP Concepts", "Jane Smith");

    User user1("Gatobu");
    User user2("Trecy");

    cout << "=== Positive Test Case ===" << endl;
    book1.showInfo();              // Shows book as available
    user1.borrowBook(book1);       // Trecy borrows successfully
    book1.showInfo();              // Now shows book as not available

    cout << "\n=== Negative Test Case ===" << endl;
    user2.borrowBook(book1);       

    cout << "\n=== Edge Case (Return) ===" << endl;
    user1.returnBook(book1);       
    book1.showInfo();              

    return 0;
}