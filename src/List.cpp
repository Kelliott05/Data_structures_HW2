#include <iostream>
#include "List.h"
using namespace std;
void List::insert(int value)
{
    // if list empty, create a new node and set head and tail to it
    if (headPtr == NULL)
    {
        headPtr = new Node();
        headPtr->setData(value);
        headPtr->setNextPtr(NULL);
        headPtr->setPrevPtr(NULL);
        tailPtr = headPtr;
        return;
    }
    // creates a new node at the end of the list
    else
    {
        tailPtr->setNextPtr(new Node(value));
        tailPtr->getNextPtr()->setPrevPtr(tailPtr);
        tailPtr = tailPtr->getNextPtr();
        tailPtr->setNextPtr(NULL);
    }
    cout << "-----------------------------" << endl;
    cout << "| test                      |" << endl;

    int n = 0;
    cout << "| ";
    Node *current = headPtr;
    while (current != nullptr)
    {
        // calculates spacing for formatting
        int temp = current->getData();
        cout << current->getData() << ", ";
        while (temp >= 10)
        {
            temp /= 10;
            n++;
        };
        n += 2;
        // prints the list from head to tail
        current = current->getNextPtr();
        if (n == 26)
        {
            cout << " |" << endl;
            cout << "| ";
            n = 0;
        }
    }
    if (n < 26)
    {
        for (int i = n; i < 26; i++)
            cout << " ";
    }
    cout << "|\n-----------------------------" << endl;

    cout << endl;
}
void List::insertAtIndex(int data, int index)
{
    // handles invalid input

    if (index < 0)
    {
        cout << "Invalid index." << endl;
        return;
    }
    // new node
    Node *newNode = new Node(data);
    // insert at head
    if (index == 0)
    {
        newNode->setNextPtr(headPtr);
        newNode->setPrevPtr(nullptr);
        headPtr = newNode;
        if (headPtr != nullptr)
        {
            headPtr = newNode;
        }
        if (tailPtr == nullptr)
        {
            tailPtr = newNode;
        } // if list was empty
        return;
    }
    // gets to the right index in the list
    Node *current = headPtr;
    for (int i = 0; i < index - 1 && current != nullptr; i++)
    {
        current = current->getNextPtr();
    }
    // if current is nullptr, index is out of bounds
    if (current == nullptr)
    {
        cout << "Index " << index << " is out of bounds." << endl;
        delete newNode;
        return;
    }
    // insert the new node
    newNode->setPrevPtr(current);
    newNode->setNextPtr(current->getNextPtr());
    current->setNextPtr(newNode);

    if (newNode->getNextPtr() == nullptr)
    {
        tailPtr = newNode;
    }
    cout << "-----------------------------" << endl;
    cout << "| test                      |" << endl;

    int n = 0;
    cout << "| ";
    current = headPtr;
    while (current != nullptr)
    {
        // calculates spacing for formatting
        int temp = current->getData();
        cout << current->getData() << ", ";
        while (temp >= 10)
        {
            temp /= 10;
            n++;
        };
        n += 2;
        // prints the list from head to tail
        current = current->getNextPtr();
        if (n == 26)
        {
            cout << " |" << endl;
            cout << "| ";
            n = 0;
        }
    }
    if (n < 26)
    {
        for (int i = n; i < 26; i++)
            cout << " ";
    }
    cout << "|\n-----------------------------" << endl;

    cout << endl;
}
void List::deleteAtIndex(int index)
{
    // handles invalid input
    if (headPtr == nullptr || index < 0)
    {
        cout << "Invalid index." << endl;
        return;
    }
    // delete head if index is 0
    if (index == 0)
    {
        Node *toDelete = headPtr;
        headPtr = headPtr->getNextPtr();
        if (headPtr != nullptr)
            headPtr->setPrevPtr(nullptr);
        else
            tailPtr = nullptr;
        delete toDelete;
        return;
    }
    // goes accross the list to find the index
    Node *current = headPtr;
    for (int i = 0; i < index && current != nullptr; i++)
    {
        current = current->getNextPtr();
    }
    // if current is nullptr, index is out of bounds
    if (current == nullptr)
    {
        cout << "Index " << index << " is out of bounds." << endl;
        return;
    }
    // delete the node
    if (current->getPrevPtr())
        current->getPrevPtr()->setNextPtr(current->getNextPtr());
    if (current->getNextPtr())
        current->getNextPtr()->setPrevPtr(current->getPrevPtr());
    else
        tailPtr = current->getPrevPtr();

    delete current;
    cout << "-----------------------------" << endl;
    cout << "| test                      |" << endl;

    int n = 0;
    cout << "| ";
    current = headPtr;
    while (current != nullptr)
    {
        // calculates spacing for formatting
        int temp = current->getData();
        cout << current->getData() << ", ";
        while (temp >= 10)
        {
            temp /= 10;
            n++;
        };
        n += 2;
        // prints the list from head to tail
        current = current->getNextPtr();
        if (n == 26)
        {
            cout << " |" << endl;
            cout << "| ";
            n = 0;
        }
    }
    if (n < 26)
    {
        for (int i = n; i < 26; i++)
            cout << " ";
    }
    cout << "|\n-----------------------------" << endl;

    cout << endl;
}
void List::readItem(int index)
{
    // handles invalid input
    if (headPtr == NULL)
    {
        cout << "List is empty, cannot read at index " << index << endl;
        return;
    }
    // goes through the list to find the index
    Node *current = headPtr;
    for (int i = 0; i < index && current != nullptr; i++)
    {
        current = current->getNextPtr();
    }
    // if current is nullptr, index is out of bounds
    if (current == nullptr)
    {
        cout << "Index " << index << " is out of list length." << endl;
        return;
    }
    // prints the data at the index
    cout << "-----------------------------" << endl;
    cout << "| Item at index " << index << " is: ";
    cout << current->getData() << " |" << endl;
    cout << "-----------------------------" << endl;

    return;
}
void List::reverseList()
{
    // handles invalid input
    if (headPtr == nullptr)
    {
        cout << "List is empty, cannot reverse" << endl;
        return;
    }
    // swaps the next and prev pointers for each node
    Node *current = headPtr;
    Node *temp = nullptr;

    while (current != nullptr)
    {
        temp = current->getPrevPtr();
         if (current->getNextPtr() == nullptr)
        {
            break;
        }
        current->setPrevPtr(current->getNextPtr());
        current->setNextPtr(temp);
        current = current->getPrevPtr();
       
    }
    // swaps head and tail pointers
    temp = headPtr;
    headPtr = tailPtr;
    tailPtr = temp;
    cout << "-----------------------------" << endl;
    cout << "| test                      |" << endl;

    int n = 0;
    cout << "| ";
    current = headPtr;
    while (current != nullptr)
    {
        // calculates spacing for formatting
        int temp = current->getData();
        cout << current->getData() << ", ";
        while (temp >= 10)
        {
            temp /= 10;
            n++;
        };
        n += 2;
        // prints the list from head to tail
        current = current->getNextPtr();
        if (n == 26)
        {
            cout << " |" << endl;
            cout << "| ";
            n = 0;
        }
    }
    if (n < 26)
    {
        for (int i = n; i < 26; i++)
            cout << " ";
    }
    cout << "|\n-----------------------------" << endl;

    cout << endl;
}
void List::printForward()
{
    // handles invalid input
    if (headPtr == NULL)
    {
        cout << "List is empty, cannot print forward" << endl;
        return;
    }
    Node *current = headPtr;
    cout << "-----------------------------" << endl;
    cout << "| List printed forward:      |" << endl;

    int n = 0;
    cout << "| ";

    while (current != nullptr)
    {
        // calculates spacing for formatting
        int temp = current->getData();
        cout << current->getData() << ", ";
        while (temp >= 10)
        {
            temp /= 10;
            n++;
        };
        n += 2;
        // prints the list from head to tail
        current = current->getNextPtr();
        if (n == 26)
        {
            cout << " |" << endl;
            cout << "| ";
            n = 0;
        }
    }
    if (n < 26)
    {
        for (int i = n; i < 26; i++)
            cout << " ";
    }
    cout << "|\n-----------------------------" << endl;

    cout << endl;
}
void List::printBackward()
{
    // handles invalid input
    if (headPtr == NULL)
    {
        cout << "List is empty, cannot reverse" << endl;
        return;
    }
    // prints the list from tail to head
    Node *current = tailPtr;
    Node *temp = NULL;
    cout << "---------------------------" << endl;
    cout << "| List printed backwards: " << endl;
    int n = 0;
    cout << "| ";

    while (current != nullptr)
    {
        // calculates spacing for formatting
        int temp = current->getData();
        cout << current->getData() << ", ";
        while (temp >= 10)
        {
            temp /= 10;
            n++;
        };
        n += 2;
        // prints the list from head to tail
        current = current->getPrevPtr();
        if (n == 26)
        {
            cout << " |" << endl;
            cout << "| ";
            n = 0;
        }
    }
    if (n < 26)
    {
        for (int i = n; i < 26; i++)
            cout << " ";
    }
    cout << "|\n-----------------------------" << endl;

    cout << endl;
}
