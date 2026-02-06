int main() {
    // Create books
    Book book1("C++ Basics", "John Doe");
    Book book2("OOP Concepts", "Jane Smith");

    // Create user
    User user1("Gatobu");

    // Show book info
    book1.showInfo();
    book2.showInfo();

    // Borrow and return
    user1.borrowBook(book1);
    book1.showInfo();

    user1.returnBook(book1);
    book1.showInfo();

    return 0;
}