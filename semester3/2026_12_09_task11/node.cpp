#pragma once
#include "node.hpp"


template <class Value>
Value max(Value a, Value b) {
    if (a > b) {
        return a;
    }
    return b;
}


template <class Key, class Value>
Node<Key, Value>::Node(Value value):
    value(value),
    right(nullptr),
    left(nullptr),
    height(1) {}


template<class Key, class Value>
int Node<Key, Value>::get_balance() {
    return left->height - right->height;
}


template<class Key, class Value>
void Node<Key, Value>::update_height() {
    height = 1 + max<Value>(left->height, right->height);
}
