#pragma once
#include <iostream>
#include "avl_tree.cpp"


template <class Key>
class Set: private AVL_tree<Key> {
private:

protected:
    int size;
public:
    explicit Set();
    ~Set();
    void insert(Key key);
    void erase(Key key);
    void print();
};
