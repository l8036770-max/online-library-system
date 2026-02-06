ONLINE LIBRARY MANAGEMENT SYSTEM (C++)

DESCRIPTION

This project is an Online Library Management System implemented in C++ using Object-Oriented Programming (OOP) concepts. The system allows users to manage books and users, and perform operations like borrowing and returning books.

FEATURES

1.Add and remove books from the library
2.Add and manage users
3.Borrow and return books
4.Search books by title
5.Automated test cases to validate system functionality

HOW TO RUN

1. Make sure you have a C++ compiler installed (e.g., g++).
2. Save the main program as `main.cpp`.
3. Open terminal/command prompt in the folder containing `main.cpp`.
4. Compile the program:

```bash
g++ main.cpp -o library
```

5. Run the program:

```bash
./library
```

OOP Concepts Used

* Classes: Book, User, Library
* Encapsulation: Private data members and public methods
* Abstraction: Functions hide internal implementation (e.g., borrowBook, returnBook)
* Data structures: `vector` for storing multiple books and users

TEST CASES

The program includes automated test cases using `assert()` to verify:

1.Borrowing books
2.Returning books
3.Searching books
4.Handling invalid actions

GitHub

Upload the folder containing `main.cpp` and this `README.md` to your GitHub repository to share or submit. Folder structure:

```
Library-System/
│── main.cpp
│── README.md
```
