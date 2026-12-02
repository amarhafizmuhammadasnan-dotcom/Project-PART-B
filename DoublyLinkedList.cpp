#include "DoublyLinkedList.h"

// Node Constructor
dNode::dNode(int id, string name)
{
    bookID = id;
    title = name;
    left = nullptr;
    right = nullptr;
}

// Doubly Linked List Constructor
DoublyLinkedList::DoublyLinkedList()
{
    head = nullptr;
    tail = nullptr;
    current = nullptr;
}

// Insert Book at the End
void DoublyLinkedList::InsertRight(dNode* node)
{
    if (node == nullptr)
        return;

    node->left = tail;
    node->right = nullptr;

    if (tail != nullptr)
        tail->right = node;
    else
        head = node;

    tail = node;

    if (current == nullptr)
        current = node;

    cout << "Book inserted successfully!\n";
}

// Display Current Book
void DoublyLinkedList::PrintCurrent()
{
    if (current == nullptr)
    {
        cout << "Borrowing session is empty.\n";
        return;
    }

    cout << "\nCurrent Book: "
         << current->bookID << " - "
         << current->title << endl;
}

// Move to Next Book
void DoublyLinkedList::Next()
{
    if (current != nullptr && current->right != nullptr)
    {
        current = current->right;
        PrintCurrent();
    }
    else
    {
        cout << "No next book available.\n";
    }
}

// Move to Previous Book
void DoublyLinkedList::Previous()
{
    if (current != nullptr && current->left != nullptr)
    {
        current = current->left;
        PrintCurrent();
    }
    else
    {
        cout << "No previous book available.\n";
    }
}

// Insert Book After Current
void DoublyLinkedList::InsertAfterCurrent(dNode* node)
{
    if (node == nullptr)
        return;

    if (current == nullptr)
    {
        InsertRight(node);
        return;
    }

    node->left = current;
    node->right = current->right;

    if (current->right != nullptr)
        current->right->left = node;
    else
        tail = node;

    current->right = node;

    cout << "Book inserted successfully!\n";
}

// Remove Current Book
dNode* DoublyLinkedList::RemoveCurrent()
{
    if (current == nullptr)
    {
        cout << "No book to remove.\n";
        return nullptr;
    }

    dNode* removed = current;

    dNode* previous = current->left;
    dNode* next = current->right;

    if (previous != nullptr)
        previous->right = next;
    else
        head = next;

    if (next != nullptr)
        next->left = previous;
    else
        tail = previous;

    current = (next != nullptr) ? next : previous;

    removed->left = nullptr;
    removed->right = nullptr;

    cout << "Book removed successfully!\n";

    return removed;
}

// Display Books from First to Last
void DoublyLinkedList::PrintForward()
{
    if (head == nullptr)
    {
        cout << "Borrowing session is empty.\n";
        return;
    }

    cout << "\nBorrowing Session (Forward):\n";

    dNode* node = head;

    while (node != nullptr)
    {
        cout << node->bookID << " - "
             << node->title;

        if (node == current)
            cout << " [CURRENT]";

        cout << endl;

        node = node->right;
    }
}

// Display Books from Last to First
void DoublyLinkedList::PrintBackward()
{
    if (tail == nullptr)
    {
        cout << "Borrowing session is empty.\n";
        return;
    }

    cout << "\nBorrowing Session (Backward):\n";

    dNode* node = tail;

    while (node != nullptr)
    {
        cout << node->bookID << " - "
             << node->title;

        if (node == current)
            cout << " [CURRENT]";

        cout << endl;

        node = node->left;
    }
}

// Destructor
DoublyLinkedList::~DoublyLinkedList()
{
    dNode* node = head;

    while (node != nullptr)
    {
        dNode* next = node->right;
        delete node;
        node = next;
    }
}
