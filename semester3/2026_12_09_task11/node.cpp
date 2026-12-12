#pragma once
#include "node.hpp"


template <class Value>
Value max(Value a, Value b) {
    if (a > b) {
        return a;
    }
    return b;
}


template <class Key>
Node<Key>::Node(Key key):
    key(key),
    right(nullptr),
    left(nullptr),
    height(1) {}


template<class Key>
int Node<Key>::get_balance() {
    int left_height = 0;
    int right_height = 0;
    if (left != nullptr) {
        left_height = left->height;
    }
    if (right != nullptr) {
        right_height = right->height;
    }
    return left_height - right_height;
}


template<class Key>
void Node<Key>::update_height() {
    int left_height = 0;
    int right_height = 0;
    if (left != nullptr) {
        left_height = left->height;
    }
    if (right != nullptr) {
        right_height = right->height;
    }
    height = 1 + max<Key>(left_height, right_height);
}


template<class Key>
std::ostream& operator<<(std::ostream& out, const Node<Key>& node) {
    out << node.key;
    return out;
}
