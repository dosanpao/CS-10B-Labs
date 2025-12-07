#ifndef INTVECTOR_H
#define INTVECTOR_H

using namespace std;

class IntVector {
    public:
        IntVector(unsigned capacity = 0, int value = 0);
        ~IntVector();
        unsigned size() const { return _size; }
        unsigned capacity() const { return _capacity; }
        bool empty() const;
        const int & at(unsigned index) const;
        const int & front() const;
        const int & back() const;
    private:
        unsigned _size;
        unsigned _capacity;
        int *_data;
};

#endif