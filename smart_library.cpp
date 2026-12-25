#include <iostream>
#include <limits>
#include <string>
using namespace std;

/* Name : Umar Shabbir
   Student ID : F2025376629
   Course : OOP (CC-112) - Smart Library Book Management System */

class Book {
private:
    int bookID;
    string title;
    string authorName;
    string publisher;
    int availableCopies;
    int borrowedCopies;
    bool isAvailable;

    void updateStatus() {
        isAvailable = (availableCopies > 0);
    }

public:
    Book()
        : bookID(0),
          title("Not Assigned"),
          authorName("Not Assigned"),
          publisher("Not Assigned"),
          availableCopies(0),
          borrowedCopies(0),
          isAvailable(false) {}

    Book(int id, const string& t, const string& author, const string& pub, int copies)
        : bookID(id),
          title(t),
          authorName(author),
          publisher(pub),
          availableCopies(copies >= 0 ? copies : 0),
          borrowedCopies(0),
          isAvailable(false) {
        updateStatus();
    }

    ~Book() {
        cout << "\nDestructor is called for Book ID: " << bookID << endl;
    }

    void addBook(int id, const string& t, const string& author, const string& pub, int copies) {
        bookID = id;
        title = t;
        authorName = author;
        publisher = pub;
        borrowedCopies = 0;
        if (copies >= 0) {
            availableCopies = copies;
        } else {
            cout << "\nInvalid copies! Initialized available copies to 0." << endl;
            availableCopies = 0;
        }
        updateStatus();
        cout << "\nBook added successfully!" << endl;
        viewBookDetails();
    }

    void viewBookDetails() const {
        cout << "\n--- Book Details ---" << endl;
        cout << "Book ID          : " << bookID << endl;
        cout << "Title            : " << title << endl;
        cout << "Author Name      : " << authorName << endl;
        cout << "Publisher        : " << publisher << endl;
        cout << "Available Copies : " << availableCopies << endl;
        cout << "Borrowed Copies  : " << borrowedCopies << endl;
        cout << "Status           : " << (isAvailable ? "Available" : "Out of Stock") << endl;
    }

    bool updateBookInfo(const string& t, const string& author, const string& pub, int copies) {
        if (copies < 0) {
            cout << "\nInvalid copies! Update cancelled." << endl;
            return false;
        }
        title = t;
        authorName = author;
        publisher = pub;
        availableCopies = copies;
        updateStatus();
        cout << "\nBook information updated successfully!" << endl;
        viewBookDetails();
        return true;
    }

    bool borrowBook() {
        if (availableCopies > 0) {
            availableCopies--;
            borrowedCopies++;
            updateStatus();
            cout << "\nBook borrowed successfully!" << endl;
            viewBookDetails();
            return true;
        }
        cout << "\nNo copies available right now." << endl;
        return false;
    }

    bool returnBook() {
        if (borrowedCopies > 0) {
            borrowedCopies--;
            availableCopies++;
            updateStatus();
            cout << "\nBook returned successfully!" << endl;
            viewBookDetails();
            return true;
        }
        cout << "\nNo borrowed copies to return." << endl;
        return false;
    }

    int getAvailableCopies() const {
        return availableCopies;
    }

    void displayBookStatus() const {
        cout << "\n--- Book Availability Status ---" << endl;
        cout << "Book Title : " << title << endl;
        cout << "Status     : " << (isAvailable ? "Available" : "Currently Unavailable") << endl;
        cout << "In Stock   : " << availableCopies << " | Borrowed: " << borrowedCopies << endl;
    }
};

int readInt(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            return value;
        }
        cout << "Invalid input! Please enter a number." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    Book libraryBook;
    int choice = 0;

    do {
        cout << "\n=== SMART LIBRARY BOOK MANAGEMENT SYSTEM ===" << endl;
        cout << "1. Add New Book" << endl;
        cout << "2. View Book Details" << endl;
        cout << "3. Update Book Information" << endl;
        cout << "4. Borrow a Book" << endl;
        cout << "5. Return a Book" << endl;
        cout << "6. Check Available Copies" << endl;
        cout << "7. Display Book Status" << endl;
        cout << "8. Exit System" << endl;

        choice = readInt("Enter your choice (1-8): ");

        int id, copies;
        string title, author, publisher;

        switch (choice) {
            case 1:
                id = readInt("\nEnter Book ID: ");
                cout << "Enter Book Title: ";
                getline(cin >> ws, title);
                cout << "Enter Author Name: ";
                getline(cin >> ws, author);
                cout << "Enter Publisher: ";
                getline(cin >> ws, publisher);
                copies = readInt("Enter Available Copies: ");
                libraryBook.addBook(id, title, author, publisher, copies);
                break;
            case 2:
                libraryBook.viewBookDetails();
                break;
            case 3:
                cout << "\nEnter Updated Title: ";
                getline(cin >> ws, title);
                cout << "Enter Updated Author Name: ";
                getline(cin >> ws, author);
                cout << "Enter Updated Publisher: ";
                getline(cin >> ws, publisher);
                copies = readInt("Enter Adjusted Available Copies: ");
                libraryBook.updateBookInfo(title, author, publisher, copies);
                break;
            case 4:
                libraryBook.borrowBook();
                break;
            case 5:
                libraryBook.returnBook();
                break;
            case 6:
                cout << "\nAvailable Copies in Library: " << libraryBook.getAvailableCopies() << endl;
                break;
            case 7:
                libraryBook.displayBookStatus();
                break;
            case 8:
                cout << "\nExiting Smart Library System. Goodbye!" << endl;
                break;
            default:
                cout << "\nInvalid choice! Please select a valid option (1-8)." << endl;
        }
    } while (choice != 8);

    return 0;
}