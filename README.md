Introduction:
The program is designed to show how C++ can be used to create a simple online library management system and easily record the availability of books

The code design has 2 distinct classes;
 Book class-stores book details (title, author) and whether the book is available.
User class- represents a user who can borrow, has borrowed and return books.
Main function- demonstrates how the classes interact and includes test cases.

Description of the class I chose;
1.	Book:
a)	Attributes: title, author, available (true/false).
b)	Methods: showInfo(), borrowBook(), returnBook().
2.	User:
a)	Attributes: name.
b)	Methods: borrowBook(Book &b), returnBook(Book &b).

How to run the code;
1.	Save the code in a file 
2.	Open a terminal or command prompt on your computer.
3.	Compile and run the program using a C++ compiler 
4.	The program will display the results of the test cases directly in the terminal.

The test cases as I have already showed in the code include;
1)	Positive Test: Borrowing a book that is available.
Expected: the user borrows successfully, availability changes to “No.”
2)	Negative Test: Trying to borrow a book that is already borrowed.
a)	Expected: Program prints “Book is not available.”
3)	Edge case: Returning a book.
•	Expected: Availability resets to “Yes.”

Conclusion :
This project helped me understand the basics of Object Oriented Programming in C++. I learned how to design classes, use attributes and methods, and test my program with positive, negative, and edge cases. The system is simple but can be expanded in the future.


