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
        int & at(unsigned index);
        void insert(unsigned index, int value);
        void erase(unsigned index);
        const int & front() const;
        int & front();
        const int & back() const;
        int & back();
        void assign(unsigned n, int value);
        void push_back(int value);
        void pop_back();
        void clear();
        void resize(unsigned size, int value = 0);
        void reserve(unsigned n);
    private:
        unsigned _size;
        unsigned _capacity;
        int *_data;
        void expand();
        void expand(unsigned amount);
};

#endif