#pragma once
#include <iostream>
#include "node.cpp"


template <class Key>
struct AVL_tree {

protected:
    Node<Key>* left_rotate(Node<Key>* a);
    Node<Key>* right_rotate(Node<Key>* a);
    Node<Key>* _find_min(Node<Key>* node) const;
public:
    Node<Key>* _root;
    int _size;
    explicit AVL_tree();
    ~AVL_tree();
    Node<Key>* _insert(Node<Key>* node, Key key);
    Node<Key>* _delete_node(Node<Key>* root, Key key);
    void _clear(Node<Key>* node);
    void _print(std::ostream& out, Node<Key>* root) const;
};


template<class Key>
std::ostream& operator<<(std::ostream& out, const AVL_tree<Key>& tree) {
    tree.print();
    return out;
}