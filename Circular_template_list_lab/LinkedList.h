#pragma once
#include <iostream>
#include "Node.h"

template <typename T>
class LinkedList {
private:
    Node<T>* head;
    Node<T>* tail;
    Node<T>* current;

public:
    LinkedList();
    ~LinkedList();

    void insert(T data);
    void displayList();
    void playNext();
};

// -----------------------------------
// Constructor
template <typename T>
LinkedList<T>::LinkedList()
    : head(nullptr), tail(nullptr), current(nullptr) {
}

// -----------------------------------
// Destructor (clean up circular list)
template <typename T>
LinkedList<T>::~LinkedList() {
    if (!head) return;
    Node<T>* temp = head;
    do {
        Node<T>* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    } while (temp != head);
    head = tail = current = nullptr;
}

// -----------------------------------
// Insert with circular connection
template <typename T>
void LinkedList<T>::insert(T data) {
    Node<T>* newNode = new Node<T>(data);

    if (!head) {
        head = tail = newNode;
        newNode->next = head; // circular
        current = head;
    }
    else {
        tail->next = newNode;
        tail = newNode;
        tail->next = head; // maintain circle
    }
}

// -----------------------------------
// Display all elements (stops after 1 full circle)
template <typename T>
void LinkedList<T>::displayList() {
    if (!head) {
        std::cout << "List is empty.\n";
        return;
    }

    Node<T>* temp = head;
    do {
        // assumes T is a pointer to an object that has <<
        std::cout << *(temp->data) << std::endl;
        temp = temp->next;
    } while (temp != head);
}

// -----------------------------------
// Play next item circularly
template <typename T>
void LinkedList<T>::playNext() {
    if (!current) return;
    current->data->play();
    current = current->next;
}