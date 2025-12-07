#include "IntVector.h"
#include <stdexcept>

using namespace std;

IntVector::IntVector(unsigned capacity, int value) {
    _size = capacity;
    _capacity = capacity;

    if (_capacity != 0) {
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

void IntVector::expand() {
    if (_capacity == 0) {
        _capacity = 1;
    }
    else {
        _capacity *= 2;
    }
    int* tempData = new int[_capacity];

    for (unsigned int i = 0; i < _size; i++) {
        tempData[i] = _data[i];
    }

    delete[] _data;

    _data = tempData;
}

void IntVector::expand(unsigned amount) {
    _capacity += amount;
    
    int* tempData = new int[_capacity];

    for (unsigned int i = 0; i < _size; i++) {
        tempData[i] = _data[i];
    }

    delete[] _data;

    _data = tempData;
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
int & IntVector::at(unsigned index) {
    if (index >= _size || _size == 0) {
        throw out_of_range("IntVector::at_range_check");
    }
    else {
        return _data[index];
    }
}

void IntVector::insert(unsigned index, int value) {
    if (_size == _capacity) {
        expand();
    }
    if (index > _size) {
        throw out_of_range("IntVector::insert_range_check");
    }
    else {
        _size++;
        for (unsigned int i = index + 1; i < _size; i++) {
            _data[i] = _data[i - 1];
        }
        _data[index] = value;
    }
}

void IntVector::erase(unsigned index) {
    if (index >= _size) {
        throw out_of_range("IntVector::erase_range_check");
    }
    else {
        for (unsigned int i = index + 1; i < _size; i++) {
            _data[i - 1] = _data[i];
        }
        _size--;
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

int & IntVector::front() {
    if (_size != 0) {
        return _data[0];
    }
    else {
        throw out_of_range("Vector is empty");       
    }
}

const int & IntVector::back() const {
    if (_size != 0) {
        return _data[_size - 1];
    }
    else {
        throw out_of_range("Vector is empty");
    }
}

int & IntVector::back() {
    if (_size != 0) {
        return _data[_size - 1];
    }
    else {
        throw out_of_range("Vector is empty");
    }
}

void IntVector::assign(unsigned n, int value) {
    resize(n);
    for (unsigned int i = 0; i < _size; i++) {
        _data[i] = value;
    }
}

void IntVector::push_back(int value) {
    if (_size == _capacity) {
        expand();
    }
    _data[_size] = value;
    _size++;
}

void IntVector::pop_back() {
    _size--;
}

void IntVector::clear() {
    _size = 0;
}

void IntVector::resize(unsigned size, int value) {
    if (size < _size) {
        _size = size;
    }
    else if (size > _size) {
        if (size > _capacity) {
            if (_capacity * 2 > (_capacity + (size - _capacity))) {
                expand();
            }
            else {
                expand(size - _capacity);
            }
        }
        for (unsigned int i = _size; i < size; i++) {
            _data[i] = value;
        }
        _size = size;
    } 
}

void IntVector::reserve(unsigned n) {
    if (n > _capacity) {
        _capacity = n;
    }
}
