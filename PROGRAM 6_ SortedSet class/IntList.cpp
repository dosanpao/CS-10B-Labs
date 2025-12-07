#include "IntList.h"
#include <iostream>

using namespace std;

IntList::IntList() {
    head = nullptr;
    tail = nullptr;
}

IntList::~IntList() {
    clear();
}

void IntList::clear() {
    while (head) {
        pop_front();
    }
}

void IntList::push_front(int value) {
    IntNode* newNode = new IntNode(value);
    newNode->next = head;
    head = newNode;

    if (tail == nullptr) {
        tail = head;
    }
}

void IntList::pop_front() {
    if (head == tail) { 
        delete head;
        head = nullptr;
        tail = nullptr;
    } 
    else {
        IntNode* currNode = head;
        head = head->next;

        delete currNode;
    }
}

bool IntList::empty() const {
    return tail == nullptr;
}

const int& IntList::front() const {
    return head->value;
}

const int& IntList::back() const {
    return tail->value;
}

ostream& operator<<(ostream& out, const IntList& rhs) {
    IntNode* currNode = rhs.head; 
    while (currNode != nullptr) {
        out << currNode->value;
        if (currNode->next != nullptr) {
            out << ' ';
        }
        currNode = currNode->next;
    }
    return out;
}

IntList::IntList(const IntList& cpy) {
    head = nullptr;
    tail = nullptr;
    
    IntNode* currNode = cpy.head;
    
    while (currNode != nullptr) {
        push_back(currNode->value);
        currNode = currNode->next;
    }
}

IntList& IntList::operator=(const IntList& rhs) {
    if (this != &rhs) {
        clear();

        IntNode* currNode = rhs.head;
    
        while (currNode != nullptr) {
            push_back(currNode->value);
            currNode = currNode->next;
        }
    }

    return *this;
}

void IntList::push_back(int value) {
    IntNode* newNode = new IntNode(value);

    if (head == nullptr) {
        head = newNode;
        tail = newNode;
    }
    else {
        tail->next = newNode;
        tail = newNode;
    }
}

void IntList::selection_sort() {
    IntNode* currNode = head;

    while (currNode != nullptr) {
        IntNode* smallestNode = currNode;
        IntNode* tempNode = currNode->next;
        
        while (tempNode != nullptr) {
            if(tempNode->value < smallestNode->value) {
                smallestNode = tempNode;
            }
            tempNode = tempNode->next;
        }
        
        int tempVal = currNode->value;
        currNode->value = smallestNode->value;
        smallestNode->value = tempVal;

        currNode = currNode->next;
    }
}

void IntList::insert_ordered(int value) {
    IntNode* newNode = new IntNode(value);

    if (head == nullptr || head->value >= newNode->value) {
        newNode->next = head;
        head = newNode;
        if (tail == nullptr) {
            tail = newNode;
        }
    }
    else {
        IntNode* currNode = head;

        while (currNode->next != nullptr && currNode->next->value < value) {
            currNode = currNode->next;
        }

        newNode->next = currNode->next;
        currNode->next = newNode;

        if(currNode == tail) {
            tail = newNode;
        }
    }
}

void IntList::remove_duplicates() {
    IntNode* currNode = head;

    while (currNode != nullptr && currNode->next != nullptr) {
        IntNode* tempNode = currNode;
        
        while (tempNode->next != nullptr) {
            if (tempNode->next->value == currNode->value) {
                IntNode* deleteNode = tempNode->next;

                tempNode->next = tempNode->next->next;
                if (deleteNode == tail) {
                    tail = tempNode;
                }
                delete deleteNode;
            }
            else {
                tempNode = tempNode->next;
            }
        }

        currNode = currNode->next;
    }
}

IntNode * IntList::min(IntNode *) {
    return nullptr;
}

void IntList::copy(const IntList &) {

}