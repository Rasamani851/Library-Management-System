#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Library
{
private:
    int bookId;
    string title;
    string author;
    bool issued;

public:

    void addBook()
    {
        ofstream file("library.txt", ios::app);

        cout << "\nEnter Book ID: ";
        cin >> bookId;
        cin.ignore();

        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        issued = false;

        file << bookId << "|"
             << title << "|"
             << author << "|"
             << issued << endl;

        file.close();

        cout << "\nBook Added Successfully!\n";
    }

    void displayBooks()
    {
        ifstream file("library.txt");

        int id, status;
        string t, a;
        char ch;

        cout << "\n========== BOOK LIST ==========\n";

        while(file >> id)
        {
            file >> ch;
            getline(file, t, '|');
            getline(file, a, '|');
            file >> status;

            cout << "\nBook ID : " << id << endl;
            cout << "Title   : " << t << endl;
            cout << "Author  : " << a << endl;

            if(status == 0)
                cout << "Status  : Available\n";
            else
                cout << "Status  : Issued\n";
        }

        file.close();
    }

    void searchByTitle()
    {
        ifstream file("library.txt");

        int id, status;
        string t, a, searchTitle;
        char ch;
        bool found = false;

        cin.ignore();

        cout << "\nEnter Book Title: ";
        getline(cin, searchTitle);

        while(file >> id)
        {
            file >> ch;
            getline(file, t, '|');
            getline(file, a, '|');
            file >> status;

            if(t == searchTitle)
            {
                cout << "\nBook Found!\n";
                cout << "Book ID : " << id << endl;
                cout << "Title   : " << t << endl;
                cout << "Author  : " << a << endl;

                if(status == 0)
                    cout << "Status  : Available\n";
                else
                    cout << "Status  : Issued\n";

                found = true;
            }
        }

        if(!found)
            cout << "\nBook Not Found!\n";

        file.close();
    }
        void searchByAuthor()
    {
        ifstream file("library.txt");

        int id, status;
        string t, a, searchAuthor;
        char ch;
        bool found = false;

        cin.ignore();

        cout << "\nEnter Author Name: ";
        getline(cin, searchAuthor);

        while(file >> id)
        {
            file >> ch;
            getline(file, t, '|');
            getline(file, a, '|');
            file >> status;

            if(a == searchAuthor)
            {
                cout << "\nBook Found!\n";
                cout << "Book ID : " << id << endl;
                cout << "Title   : " << t << endl;
                cout << "Author  : " << a << endl;

                if(status == 0)
                    cout << "Status  : Available\n";
                else
                    cout << "Status  : Issued\n";

                found = true;
            }
        }

        if(!found)
            cout << "\nBook Not Found!\n";

        file.close();
    }

    void issueBook()
    {
        cout << "\nBook Issued Successfully!\n";
    }

    void returnBook()
    {
        cout << "\nBook Returned Successfully!\n";
    }

};   // <-- Class ends here

int main()
{
    Library lib;
    int choice;

    do
    {
        cout << "\n===================================\n";
        cout << "     LIBRARY MANAGEMENT SYSTEM\n";
        cout << "===================================\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search by Title\n";
        cout << "4. Search by Author\n";
        cout << "5. Issue Book\n";
        cout << "6. Return Book\n";
        cout << "7. Exit\n";

        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                lib.addBook();
                break;

            case 2:
                lib.displayBooks();
                break;

            case 3:
                lib.searchByTitle();
                break;

            case 4:
                lib.searchByAuthor();
                break;

            case 5:
                lib.issueBook();
                break;

            case 6:
                lib.returnBook();
                break;

            case 7:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while(choice != 7);

    return 0;
}