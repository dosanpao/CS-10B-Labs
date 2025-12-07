#include "IntList.h"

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

void IntList::push_front(int val) {
    IntNode* curNode = new IntNode(val);
    curNode->next = head;
    head = curNode;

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
        IntNode* tempNode = head;
        head = head->next;

        delete tempNode;
    }
}

bool IntList::empty() const {
    return tail == nullptr;
}

const int & IntList::front() const {
    return head->value;
}

const int & IntList::back() const {
    return tail->value;
}

ostream & operator<<(ostream & out, const IntList & list) {
    IntNode* currNode = list.head; 
    while (currNode != nullptr) {
        out << currNode->value;
        if (currNode->next != nullptr) {
            out << ' ';
        }
        currNode = currNode->next;
    }
    return out;
}