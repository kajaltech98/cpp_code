
#include <fstream>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
#include <utility>

// ==========================================
// CLASS: BOOK
// ==========================================

class Book
{
private:

    // Private data members
    int bookId;
    std::string title;
    std::string author;
    bool issued;

public:

    // Constructor
    Book(int id, std::string bookTitle,
         std::string bookAuthor, bool issueStatus = false)
        : bookId(id),
          title(std::move(bookTitle)),
          author(std::move(bookAuthor)),
          issued(issueStatus)
    {
    }

    // Get Book ID
    int getBookId() const
    {
        return bookId;
    }

    // Convert book details into file format
    std::string toFileRecord() const
    {
        return std::to_string(bookId) + "|" +
               title + "|" +
               author + "|" +
               (issued ? "1" : "0");
    }

    // Display book details
    void display() const
    {
        std::cout << "Book ID: " << bookId << '\n';
        std::cout << "Title: " << title << '\n';
        std::cout << "Author: " << author << '\n';

        std::cout << "Status: "
                  << (issued ? "Issued" : "Available")
                  << '\n';
    }
};


// ==========================================
// FUNCTION 1: ADD BOOK
// ==========================================

void addBook()
{
    int id;
    std::string title;
    std::string author;

    // Accept book details
    std::cout << "Enter book ID: ";
    std::cin >> id;

    std::cin.ignore(
        std::numeric_limits<std::streamsize>::max(), '\n'
    );

    std::cout << "Enter title: ";
    std::getline(std::cin, title);

    std::cout << "Enter author: ";
    std::getline(std::cin, author);

    // Create Book object
    Book book(id, title, author);

    // Open file in append mode
    std::ofstream outputFile(
        "library_books.txt", std::ios::app
    );

    if (!outputFile)
    {
        std::cerr << "Error: Could not open library_books.txt\n";
        return;
    }

    // Store book details
    outputFile << book.toFileRecord() << '\n';

    std::cout << "Book added successfully.\n";
}


// ==========================================
// FUNCTION 2: DISPLAY ALL BOOKS
// ==========================================

void displayBooks()
{
    // Open file for reading
    std::ifstream inputFile("library_books.txt");

    if (!inputFile)
    {
        std::cout << "No library record file found.\n";
        return;
    }

    std::string line;

    // Read records line by line
    while (std::getline(inputFile, line))
    {
        std::stringstream record(line);

        std::string idText;
        std::string title;
        std::string author;
        std::string issuedText;

        // Extract book details
        if (std::getline(record, idText, '|') &&
            std::getline(record, title, '|') &&
            std::getline(record, author, '|') &&
            std::getline(record, issuedText))
        {
            // Create Book object from file data
            Book book(
                std::stoi(idText),
                title,
                author,
                issuedText == "1"
            );

            // Display book information
            book.display();

            std::cout << "-------------------------\n";
        }
    }
}


// ==========================================
// MAIN FUNCTION
// ==========================================

int main()
{
    int choice;

    do
    {
        // Display main menu
        std::cout << "\n================================\n";
        std::cout << "      LIBRARY RECORD SYSTEM\n";
        std::cout << "================================\n";

        std::cout << "1. Add Book\n";
        std::cout << "2. Display Books\n";
        std::cout << "0. Exit\n";

        std::cout << "================================\n";
        std::cout << "Enter choice: ";

        std::cin >> choice;

        // Execute selected operation
        switch (choice)
        {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 0:
                std::cout << "Exiting program.\n";
                break;

            default:
                std::cout << "Invalid choice.\n";
        }

    } while (choice != 0);

    return 0;
}
