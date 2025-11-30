#include <iostream>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    int copies;
    Book* next;
};

class Library {
private:
    Book* head;

public:
    Library() { head = NULL; }

    // Add book (Insert at end of Linked List)
    void addBook(int id, string title, string author, int copies) {
        Book* newBook = new Book{id, title, author, copies, NULL};
        if (!head) {
            head = newBook;
        } else {
            Book* temp = head;
            while (temp->next) temp = temp->next;
            temp->next = newBook;
        }
        cout << "Book added successfully!\n";
    }

    // Display all books
    void displayBooks() {
        if (!head) {
            cout << "No books available.\n";
            return;
        }
        Book* temp = head;
        cout << "\n📚 Library Books:\n";
        while (temp) {
            cout << "ID: " << temp->id 
                 << " | Title: " << temp->title
                 << " | Author: " << temp->author
                 << " | Copies: " << temp->copies << endl;
            temp = temp->next;
        }
    }

    // Search book (by ID)
    void searchBook(int id) {
        Book* temp = head;
        while (temp) {
            if (temp->id == id) {
                cout << "Book Found -> Title: " << temp->title << ", Author: " << temp->author << endl;
                return;
            }
            temp = temp->next;
        }
        cout << "Book not found.\n";
    }

    // Delete book
    void deleteBook(int id) {
        if (!head) {
            cout << "Library is empty!\n";
            return;
        }
        if (head->id == id) {
            Book* toDelete = head;
            head = head->next;
            delete toDelete;
            cout << "Book deleted!\n";
            return;
        }
        Book* temp = head;
        while (temp->next && temp->next->id != id) {
            temp = temp->next;
        }
        if (temp->next) {
            Book* toDelete = temp->next;
            temp->next = temp->next->next;
            delete toDelete;
            cout << "Book deleted!\n";
        } else {
            cout << "Book not found!\n";
        }
    }
};

// ---------- MAIN ----------
int main() {
    Library lib;
    int choice, id, copies;
    string title, author;

    do {
        cout << "\n--- Library Menu ---\n";
        cout << "1. Add Book\n2. Display Books\n3. Search Book\n4. Delete Book\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter ID, Title, Author, Copies: ";
                cin >> id;
                cin.ignore();
                getline(cin, title);
                getline(cin, author);
                cin >> copies;
                lib.addBook(id, title, author, copies);
                break;
            case 2:
                lib.displayBooks();
                break;
            case 3:
                cout << "Enter Book ID to search: ";
                cin >> id;
                lib.searchBook(id);
                break;
            case 4:
                cout << "Enter Book ID to delete: ";
                cin >> id;
                lib.deleteBook(id);
                break;
            case 5:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while(choice != 5);

    return 0;
}
