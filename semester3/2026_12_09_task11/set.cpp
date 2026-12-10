#pragma once
#include "avl_tree.cpp"
#include "set.hpp"


template<class Key>
Set<Key>::Set(): _size(0) {
}


template<class Key>
Set<Key>::~Set() = default;


template<class Key>
void Set<Key>::insert(Key key) {
    _size++;
    AVL_tree<Key>::insert(key);
}


template<class Key>
void Set<Key>::erase(Key key) {
    _size--;
    AVL_tree<Key>::delete_node(key);
}


template<class Key>
void Set<Key>::print() const {
    AVL_tree<Key>::print();
}


template<class Key>
void Set<Key>::clear() {
    _size = 0;
    AVL_tree<Key>::clear();
}


template<class Key>
int Set<Key>::size() {
    return _size;
}


template<class Key>
bool Set<Key>::empty() {
    return _size == 0;
}


template<class Key>
std::ostream& operator<<(std::ostream& out, const Set<Key>& set) {
    set.print();
    return out;
}
