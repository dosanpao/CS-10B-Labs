#include "IntVector.h"
#include <stdexcept>

using namespace std;

IntVector::IntVector(unsigned capacity, int value) {
    _size = capacity;
    _capacity = capacity;

    if (capacity != 0) {
        _data = new int[_capacity];

        for (unsigned int i = 0; i < _capacity; i++) {
            _data[i] = value;
        }
    }
    else {
        _data = nullptr;
    }
} 

IntVector::~IntVector() {
    delete[] _data;
    _data = nullptr;
}

bool IntVector::empty() const {
    return _size == 0;
}

const int & IntVector::at(unsigned index) const {
    if (index >= _size || _size == 0) {
        throw out_of_range("IntVector::at_range_check");
    }
    else {
        return _data[index];
    }
}

const int& IntVector::front() const {
    if (_size != 0) {
        return _data[0];
    }
    else {
        throw out_of_range("Vector is empty");       
    }
}

const int& IntVector::back() const {
    if (_size != 0) {
        return _data[_size - 1];
    }
    else {
        throw out_of_range("Vector is empty");
    }
}