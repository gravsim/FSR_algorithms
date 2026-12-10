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
    return left->height - right->height;
}


template<class Key>
void Node<Key>::update_height() {
    height = 1 + max<Key>(left->height, right->height);
}


template<class Key>
std::ostream& operator<<(std::ostream& out, const Node<Key>& node) {
    out << node.key;
    return out;
}
