#pragma once
#include <iostream>


template <class Key>
struct Node {
    Key key;
    Node* left;
    Node* right;
    int height;
    explicit Node(Key key);
    int get_balance();
    void update_height();
    void print();
};

template <class Key>
std::ostream& operator<<(std::ostream& out, const Node<Key>& node);
