#pragma once
#include <iostream>
#include "node.hpp"


template <class Key, class Value>
class AVL_tree {

protected:
    Node<Key, Value>* root;
    Node<Key, Value>* left_rotate(Node<Key, Value>* a);
    Node<Key, Value>* right_rotate(Node<Key, Value>* a);
public:
    explicit AVL_tree();
    ~AVL_tree();
    void delete_(Node<Key, Value>* node);
    Node<Key, Value>* insert(Node<Key, Value>* node, Key key, Value value);
    void print();
};
