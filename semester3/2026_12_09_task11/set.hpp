#pragma once
#include <iostream>
#include "avl_tree.cpp"


template <class Key>
class Set: AVL_tree<Key> {
protected:
    int _size;
public:
    explicit Set();
    ~Set();
    void insert(Key key);
    void erase(Key key);
    void print() const;
    void clear();
    int size();
    bool empty();
};

template <class Key>
std::ostream& operator<<(std::ostream& out, const Set<Key>& set);
