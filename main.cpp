#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cassert>
using namespace std;

class Book {
private:
    int id;
    string title;
    string author;
    bool borrowed;

public:
    Book(int id, string title, string author)
        : id(id), title(title), author(author), borrowed(false) {}

    int getId() const { return id; }
    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    bool isBorrowed() const { return borrowed; }

    void borrowBook() { borrowed = true; }
    void returnBook() { borrowed = false; }
};

class User {
private:
    int userId;
    string name;
    vector<int> borrowedBooks;

public:
    User(int userId, string name) : userId(userId), name(name) {}

    int getUserId() const { return userId; }
    string getName() const { return name; }

    void borrowBook(int bookId) {
        borrowedBooks.push_back(bookId);
    }

    void returnBook(int bookId) {
        borrowedBooks.erase(remove(borrowedBooks.begin(), borrowedBooks.end(), bookId), borrowedBooks.end());
    }
};

class Library {
private:
    vector<Book> books;
    vector<User> users;

public:
    void addBook(const Book& book) {
        books.push_back(book);
    }

    void removeBook(int id) {
        books.erase(remove_if(books.begin(), books.end(),
            [id](Book& b) { return b.getId() == id; }), books.end());
    }

    Book* searchByTitle(const string& title) {
        for (auto& b : books)
            if (b.getTitle() == title)
                return &b;
        return nullptr;
    }

    void addUser(const User& user) {
        users.push_back(user);
    }

    User* findUser(int userId) {
        for (auto& u : users)
            if (u.getUserId() == userId)
                return &u;
        return nullptr;
    }

    bool borrowBook(int userId, int bookId) {
        User* user = findUser(userId);
        for (auto& b : books) {
            if (b.getId() == bookId && !b.isBorrowed() && user) {
                b.borrowBook();
                user->borrowBook(bookId);
                return true;
            }
        }
        return false;
    }

    bool returnBook(int userId, int bookId) {
        User* user = findUser(userId);
        for (auto& b : books) {
            if (b.getId() == bookId && b.isBorrowed() && user) {
                b.returnBook();
                user->returnBook(bookId);
                return true;
            }
        }
        return false;
    }
};

// ---------------- TEST CASES ----------------
void runTests() {
    Library lib;

    lib.addBook(Book(1, "C++ Basics", "Bjarne"));
    lib.addBook(Book(2, "OOP Concepts", "James"));

    lib.addUser(User(100, "Alice"));

    assert(lib.borrowBook(100, 1) == true);     // positive test
    assert(lib.borrowBook(100, 1) == false);    // already borrowed
    assert(lib.returnBook(100, 1) == true);     // return works
    assert(lib.returnBook(100, 1) == false);    // already returned

    Book* b = lib.searchByTitle("C++ Basics");
    assert(b != nullptr);
    assert(b->getAuthor() == "Bjarne");

    cout << "All tests passed successfully!" << endl;
}

int main() {
    runTests();
    return 0;
}
