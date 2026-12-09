#pragma once
#include <iostream>
#include "avl_tree.cpp"


template <class Key, class Value>
class Set: private AVL_tree<Key, Value> {
private:

protected:
    int size;
    int capacity;
public:
    explicit Set();
    ~Set();
    void insert();
    void extract();
};
