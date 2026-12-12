#pragma once
#include <iostream>
#include "node.cpp"

template <typename Key>
class Iterator {
private:
    Node<Key>* root_pointer;
    Node<Key>* node_pointer;
public:

    using iterator_category = std::forward_iterator_tag;
    using value_type = Key;
    using difference_type = std::ptrdiff_t;
    using pointer = const Key*;
    using reference = const Key&;

    Iterator(Node<Key>* root, Node<Key>* node);
    Iterator(Iterator const& iterator);
    bool operator!=(Iterator const& other) const;
    bool operator==(Iterator const& other) const;
    Key operator*() const;
    Iterator& operator++();
};
