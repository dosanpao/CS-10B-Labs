#include "SortedSet.h"
#include <iostream>

using namespace std;

SortedSet::SortedSet() : IntList() {}

SortedSet::SortedSet(const SortedSet& cpy) : IntList(cpy) {}

SortedSet::SortedSet(const IntList& cpy) : IntList(cpy) {
    remove_duplicates();
    selection_sort();
}

SortedSet::~SortedSet() {

}

bool SortedSet::in(int value) const {
    IntNode* currNode = head;

    while (currNode != nullptr) {
        if (currNode->value == value) {
            return true;
        }
        currNode = currNode->next;
    }
    return false;
}

SortedSet SortedSet::operator|(const SortedSet& rhs) {
    SortedSet newSet(*this);  
    IntNode* currNode = rhs.head;

    while (currNode != nullptr) {
        newSet.push_back(currNode->value);

        currNode = currNode->next;
    }

    newSet.remove_duplicates();
    newSet.selection_sort();

    return newSet;
}

SortedSet SortedSet::operator&(const SortedSet& rhs) {
    SortedSet newSet;

    IntNode* currNode = head;
    while (currNode != nullptr) {
        if (rhs.in(currNode->value)) {
            newSet.push_back(currNode->value);
        }
        currNode = currNode->next;
    }
    
    newSet.remove_duplicates(); 
    newSet.selection_sort(); 

    return newSet;
}

void SortedSet::add(int value) {
    if (!in(value)) {
        IntList::insert_ordered(value);
    }
}

void SortedSet::push_front(int value) {
    add(value);
}

void SortedSet::push_back(int value) {
    add(value);
}

void SortedSet::insert_ordered(int value) {
    add(value);
}

SortedSet SortedSet::operator|=(const SortedSet& rhs) {
    *this = *this | rhs;
    return *this;
}

SortedSet SortedSet::operator&=(const SortedSet& rhs) {
    *this = *this & rhs;
    return *this;
}