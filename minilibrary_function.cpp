//TASK 4) MINI LIBRARY SYSTEM

#include <iostream>
using namespace std;

class Library
{
    string bookName;
    bool issued;

public:
    Library(string name)
    {
        bookName = name;
        issued = false;
    }

    void issueBook()
    {
        if (issued == false)
        {
            issued = true;
            cout << "Book issued successfully.\n";
        }
        else
        {
            cout << "Book is already issued.\n";
        }
    }

    void returnBook()
    {
        if (issued == true)
        {
            issued = false;
            cout << "Book returned successfully.\n";
        }
        else
        {
            cout << "Book was not issued.\n";
        }
    }

    void displayStatus()
    {
        cout << "Book Name: " << bookName << endl;

        if (issued)
            cout << "Status: Issued\n";
        else
            cout << "Status: Available\n";
    }
};

int main()
{
    string name;

    cout << "Enter book name: ";
    getline(cin, name);

    Library book(name);

    int choice;

    do
    {
        cout << "\n===== Mini Library System =====\n";
        cout << "1. Issue Book\n";
        cout << "2. Return Book\n";
        cout << "3. Display Book Status\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                book.issueBook();
                break;

            case 2:
                book.returnBook();
                break;

            case 3:
                book.displayStatus();
                break;

            case 4:
                cout << "Exiting Library System...";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(choice != 4);

    return 0;
}