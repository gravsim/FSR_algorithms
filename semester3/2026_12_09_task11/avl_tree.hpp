#pragma once
#include <iostream>
#include "node.cpp"


template <class Key>
class AVL_tree {

protected:
    Node<Key>* _root;
    Node<Key>* left_rotate(Node<Key>* a);
    Node<Key>* right_rotate(Node<Key>* a);
    Node<Key>* _insert(Node<Key>* node, Key key);
    Node<Key>* _find_min(Node<Key>* node) const;
    Node<Key>* _delete_node(Node<Key>* root, Key key);
    void _delete(Node<Key>* node);
    void _print(Node<Key>* root) const;
public:
    explicit AVL_tree();
    ~AVL_tree();
    void insert(Key key);
    void print() const;
    void delete_node(Key key);
    void clear();
};

template <class Key>
std::ostream& operator<<(std::ostream& out, const AVL_tree<Key>& tree);
