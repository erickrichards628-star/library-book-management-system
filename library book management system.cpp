#include <iostream>
#include <string>

using namespace std;

class Book {
private:
    string title;
    string author;
    int copiesAvailable;

public:
    // Capture book record details
    void inputDetails() {
        cout << "Enter book title: ";
        getline(cin, title);

        cout << "Enter author name: ";
        getline(cin, author);

        cout << "Enter number of copies available: ";
        cin >> copiesAvailable;
    }

    // Decrement available copies when a book is borrowed
    void borrowBook() {
        if (copiesAvailable > 0) {
            copiesAvailable--;
            cout << "Book borrowed successfully.\n";
        } else {
            cout << "Sorry, no copies available to borrow.\n";
        }
    }

    // Print current book information
    void displayDetails() const {
        cout << "\n--- Book Details ---\n";
        cout << "Title            : " << title << "\n";
        cout << "Author           : " << author << "\n";
        cout << "Copies Available : " << copiesAvailable << "\n";
        cout << "--------------------\n";
    }
};

int main() {
    Book book1;

    book1.inputDetails();
    book1.displayDetails();

    cout << "\nBorrowing one copy...\n";
    book1.borrowBook();

    book1.displayDetails();

    return 0;
}