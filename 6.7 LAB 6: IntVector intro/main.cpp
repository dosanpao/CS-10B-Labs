#include "IntVector.h"
#include <iostream>

using namespace std;

int main () {
    IntVector* testVect1;

    // Testing default constructor
    testVect1 = new IntVector; 

    if (testVect1->size() != 0) {
        cout << "Error with .size()" << endl;
    }
    if (testVect1->capacity() != 0) {
        cout << "Error with .capacity" << endl;
    }
    if (testVect1->empty() != true) {
        cout << "Error with .empty()" << endl;
    }

    delete testVect1;
    testVect1 = nullptr;

    IntVector* testVect2;
    // Testing parameterized constructor with initial capacity
    testVect2 = new IntVector(10); 

    if (testVect2->size() != 10) {
        cout << "Error with .size()" << endl;
    }
    if (testVect2->capacity() != 10) {
        cout << "Error with .capacity" << endl;
    }
    if (testVect2->empty() != false) {
        cout << "Error with .empty()" << endl;
    }

    delete testVect2;
    testVect2 = nullptr;

    IntVector* testVect3;
    // Testing parameterized constructor with initial capacity and value
    testVect3 = new IntVector(11, 3); 

    if (testVect3->size() != 11) {
        cout << "Error with .size()" << endl;
    }
    if (testVect3->capacity() != 11) {
        cout << "Error with .capacity" << endl;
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
    
    delete testVect3;
    testVect3 = nullptr;

    return 0;
}