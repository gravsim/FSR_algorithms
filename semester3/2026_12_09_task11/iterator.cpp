#pragma once
#include "iterator.hpp"

template <typename Key>
Iterator<Key>::Iterator(Node<Key>* root, Node<Key>* node): root_pointer(root), node_pointer(node) {}


template <typename Key>
Iterator<Key>::Iterator(Iterator const& iterator): root_pointer(iterator.root_pointer), node_pointer(iterator.node_pointer) {}


template <typename Key>
bool Iterator<Key>::operator!=(Iterator const& other) const {
    return node_pointer != other.node_pointer;
}


template <typename Key>
bool Iterator<Key>::operator==(Iterator const& other) const {
    return node_pointer == other.node_pointer;
}


template <typename Key>
Key Iterator<Key>::operator*() const {
    return node_pointer->key;
}


template <typename Key>
Iterator<Key>& Iterator<Key>::operator++() {
    Node<Key>* current = root_pointer;
    Node<Key>* result = nullptr;
    while (current != nullptr) {
        if (node_pointer->key < current->key) {
            result = current;
            current = current->left;
        } else {
            current = current->right;
        }
    }
    node_pointer = result;
    return *this;
}
