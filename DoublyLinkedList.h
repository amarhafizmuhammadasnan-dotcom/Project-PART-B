#ifndef DOUBLYLINKEDLIST_H
#define DOUBLYLINKEDLIST_H

#include <iostream>
#include <string>
using namespace std;

// Node Structure
struct dNode
{
    int bookID;
    string title;

    dNode* left;
    dNode* right;

    dNode(int id, string name);
};

// Doubly Linked List Class
class DoublyLinkedList
{
private:
    dNode* head;
    dNode* tail;
    dNode* current;

public:

    // Constructor
    DoublyLinkedList();

    // Insert book at the end
    void InsertRight(dNode* node);

    // Display current book
    void PrintCurrent();

    // Move to next book
    void Next();

    // Move to previous book
    void Previous();

    // Insert book after current book
    void InsertAfterCurrent(dNode* node);

    // Remove current book
    dNode* RemoveCurrent();

    // Display from first to last
    void PrintForward();

    // Display from last to first
    void PrintBackward();

    // Destructor
    ~DoublyLinkedList();
};

#endif
