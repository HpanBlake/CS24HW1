// intlist.cpp
// Implements class IntList
// YOUR NAME(S), AND DATE

#include "intlist.h"

#include <iostream>
using std::cout;

// copy constructor
IntList::IntList(const IntList& source) {
    if (source.head == nullptr) return;

    head = new Node();
    head->info = source.head->info;
    head->next = nullptr;
    tail = head;

    for (Node* curr = source.head->next; curr != nullptr; curr = curr->next) {
        Node* newNode = new Node();
        newNode->info = curr->info;
        newNode->next = nullptr;

        tail->next = newNode;
        tail = newNode;
    }
}

// destructor deletes all nodes
IntList::~IntList() {
    Node* curr = head;
    while (curr != nullptr) {
        Node* next = curr->next;
        delete curr;
        curr = next;
    }
    head = nullptr;
    tail = nullptr;
}


// return sum of values in list
int IntList::sum() const {
    int total = 0;
    for (Node* curr = head; curr != nullptr; curr = curr -> next){
	total += curr -> info;
    }
    return total;
}

// returns true if value is in the list; false if not
bool IntList::contains(int value) const {
    for (Node* curr = head; curr != nullptr; curr = curr -> next){
	if (curr -> info == value){
		return true;
        }
    }
    return false;
}

// returns maximum value in list, or 0 if empty list
int IntList::max() const {
    if (head == nullptr) return 0;

    int maxVal = head->info;
    for (Node* curr = head->next; curr != nullptr; curr = curr->next) {
        if (curr->info > maxVal) maxVal = curr->info;
    }
    return maxVal;
}

// returns average (arithmetic mean) of all values, or
// 0 if list is empty
double IntList::average() const {
    if (head == nullptr) return 0.0;

    int total = 0;
    int cnt = 0;
    for (Node* curr = head; curr != nullptr; curr = curr->next) {
        total += curr->info;
        cnt++;
    }
    return total * 1.0 / cnt;
}

// inserts value as new node at beginning of list
void IntList::push_front(int value) {
    Node* newNode = new Node();
    newNode->info = value;
    newNode->next = head;

    head = newNode;
    if (tail == nullptr) {
        tail = head;
    }
}

// append value at end of list
void IntList::push_back(int value) {
    Node* newNode = new Node();
    newNode->info = value;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = tail = newNode;
    } else {
        tail->next = newNode;
        tail = newNode;
    }
}

// return count of values
int IntList::count() const {Node* newNode = new Node();
    int cnt = 0;
    for (Node* curr = head; curr != nullptr; curr = curr->next) {
        cnt++;
    }
    return cnt;
}


//Assignment operator should copy the list from the source
//to this list, deleting/replacing any existing nodes
IntList& IntList::operator=(const IntList& source){
    if (this == &source) return *this;

    Node* curr = head;
    while (curr != nullptr) {
        Node* next = curr->next;
        delete curr;
        curr = next;
    }
    head = tail = nullptr;

    if (source.head == nullptr) return *this;

    head = new Node();
    head->info = source.head->info;
    head->next = nullptr;
    tail = head;

    for (Node* src = source.head->next; src != nullptr; src = src->next) {
        Node* newNode = new Node();
        newNode->info = src->info;
        newNode->next = nullptr;

        tail->next = newNode;
        tail = newNode;
    }

    return *this;
}

// constructor sets up empty list
IntList::IntList() : head(nullptr), tail(nullptr) {}

// DO NOT CHANGE ANYTHING BELOW (READ IT THOUGH)

// print values enclose in [], separated by spaces
void IntList::print() const {
    Node *n = head;
    cout << '[';
    while (n) {
        cout << n->info;
        if (n->next)
            cout << " ";
        n = n->next;
    }
    cout << ']';
}

