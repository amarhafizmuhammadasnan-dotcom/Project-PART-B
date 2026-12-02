#include <iostream>
#include <limits>
#include <string>
#include "DoublyLinkedList.h"

using namespace std;

int main()
{
    DoublyLinkedList session;

    int choice, id;
    string title;

    do
    {
        cout << "\n====================================\n";
        cout << "      LIBRARY MANAGEMENT SYSTEM\n";
        cout << "====================================\n";

        cout << "1. Display Current Book\n";
        cout << "2. Move to Next Book\n";
        cout << "3. Move to Previous Book\n";
        cout << "4. Insert Book at the End\n";
        cout << "5. Insert Book After Current Book\n";
        cout << "6. Remove Current Book\n";
        cout << "7. Display Session from First to Last\n";
        cout << "8. Display Session from Last to First\n";
        cout << "9. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Enter a number.\n";
            continue;
        }

        switch (choice)
        {
            case 1:
                session.PrintCurrent();
                break;

            case 2:
                session.Next();
                break;

            case 3:
                session.Previous();
                break;

            case 4:
                cout << "Enter Book ID: ";
                cin >> id;

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter Book Title: ";
                getline(cin, title);

                session.InsertRight(new dNode(id, title));
                break;

            case 5:
                cout << "Enter Book ID: ";
                cin >> id;

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter Book Title: ";
                getline(cin, title);

                session.InsertAfterCurrent(new dNode(id, title));
                break;

            case 6:
            {
                dNode* removed = session.RemoveCurrent();

                if (removed != nullptr)
                {
                    cout << "Removed Book: "
                         << removed->title << endl;

                    delete removed;
                }

                break;
            }

            case 7:
                session.PrintForward();
                break;

            case 8:
                session.PrintBackward();
                break;

            case 9:
                cout << "Exiting Library Management System...\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 9);

    return 0;
}