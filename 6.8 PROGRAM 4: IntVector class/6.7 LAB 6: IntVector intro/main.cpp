#include <iostream>
#include "IntVector.h"

using namespace std;

int main() {
    // Testing default constructor
    IntVector* testVect1 = new IntVector;
    cout << "Testing testVect1:" << endl;
    
    // Testing size, capacity, and empty
    if (testVect1->size() != 0) {
        cout << "Error with .size()" << endl;
    }
    if (testVect1->capacity() != 0) {
        cout << "Error with .capacity()" << endl;
    }
    if (testVect1->empty() != true) {
        cout << "Error with .empty()" << endl;
    }
    
    delete testVect1;
    
    // Testing parameterized constructor with initial capacity
    IntVector* testVect2 = new IntVector(10);
    cout << "Testing testVect2:" << endl;
    
    // Testing size, capacity, and empty
    if (testVect2->size() != 10) {
        cout << "Error with .size()" << endl;
    }
    if (testVect2->capacity() != 10) {
        cout << "Error with .capacity()" << endl;
    }
    if (testVect2->empty() != false) {
        cout << "Error with .empty()" << endl;
    }
    
    // Testing at
    if (testVect2->at(9) != 0) {
        cout << "Error with .at()" << endl;
    }
    
    // Testing push_back
    testVect2->push_back(22);
    if (testVect2->size() != 11 && testVect2->at(10) != 22) {
        cout << "Error with .push_back()" << endl;
    }
    
    // Testing pop_back
    testVect2->pop_back();
    if (testVect2->size() != 10) {
        cout << "Error with .pop_back()" << endl;
    }
    
    delete testVect2;
    
    // Testing parameterized constructor with initial capacity and value
    IntVector* testVect3 = new IntVector(11, 3);
    cout << "Testing testVect3:" << endl;
    
    // Testing size, capacity, empty, at, front, back
    if (testVect3->size() != 11) {
        cout << "Error with .size()" << endl;
    }
    if (testVect3->capacity() != 11) {
        cout << "Error with .capacity()" << endl;
    }
    if (testVect3->empty() != false) {
        cout << "Error with .empty()" << endl;
    }
    if (testVect3->at(3) != 3) {
        cout << "Error with .at()" << endl;
    }
    if (testVect3->front() != 3) {
        cout << "Error with front()" << endl;
    }
    if (testVect3->back() != 3) {
        cout << "Error with back()" << endl;
    }
    
    // Testing assign
    testVect3->assign(5, 7);
    if (testVect3->size() != 5 || testVect3->at(0) != 7) {
        cout << "Error with .assign()" << endl;
    }
    
    // Testing erase
    testVect3->erase(1);
    if (testVect3->size() != 4 || testVect3->at(1) != 7) {
        cout << "Error with .erase()" << endl;
    }
    
    // Testing resize
    testVect3->resize(10, 5);
    if (testVect3->size() != 10 || testVect3->at(8) != 5) {
        cout << "Error with .resize()" << endl;
    }
    
    // Testing clear
    testVect3->clear();
    if (!testVect3->empty()) {
        cout << "Error with .clear()" << endl;
    }
    
    delete testVect3;

    return 0;
}
