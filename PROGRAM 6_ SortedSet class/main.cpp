#include "SortedSet.h"
#include <iostream>
using namespace std;

int main() {
    SortedSet set;

    cout << "Testing add function:" << endl;
    set.add(5);
    set.add(3);
    set.add(7);
    cout << "Set after adding 5, 3, and 7: " << set << endl;
    cout << endl;

    // Test push_front function
    cout << "Testing push_front function:" << endl;
    set.push_front(1);
    cout << "Set after pushing front with 1: " << set << endl;
    cout << endl;

    // Test push_back function
    cout << "Testing push_back function:" << endl;
    set.push_back(9);
    cout << "Set after pushing back with 9: " << set << endl;
    cout << endl;

    // Test insert_ordered function
    cout << "Testing insert_ordered function:" << endl;
    set.insert_ordered(4);
    set.insert_ordered(8);
    cout << "Set after inserting 4 and 8: " << set << endl;
    cout << endl;
    
    SortedSet set1, set2, set3;

    set1.push_back(1);
    set1.push_back(3);
    set1.push_back(5);

    set2.push_back(2);
    set2.push_back(3);
    set2.push_back(4);

    set3.push_back(3);
    set3.push_back(4);
    set3.push_back(5);

    cout << "Set 1: " << set1 << endl;
    cout << "Set 2: " << set2 << endl;
    cout << "Set 3: " << set3 << endl << endl;

    cout << " Testing union (|) operation:" << endl;
    SortedSet unionSet = set1 | set2;
    cout << "Set 1: " << set1 << endl;
    cout << "Set 2: " << set2 << endl;
    cout << "Union Set: " << unionSet << endl;
    cout << endl;

    cout << "Testing intersection (&) operation:" << endl;
    SortedSet intersectSet = set1 & set2;
    cout << "Set 1: " << set1 << endl;
    cout << "Set 2: " << set2 << endl;
    cout << "Intersection Set: " << intersectSet << endl;
    cout << endl;

    cout << "Testing compound assignment (|= and &=) operations:" << endl;
    set1 |= set3;
    cout << "Set 1 after union with Set 3: " << set1 << endl;
    set2 &= set3;
    cout << "Set 2 after intersection with Set 3: " << set2 << endl;

    return 0;
}