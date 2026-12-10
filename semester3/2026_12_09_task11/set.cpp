#pragma once
#include "avl_tree.cpp"
#include "set.hpp"


template <class Key>
void Set<Key>::insert(Key key) {
    this->_root = this->_insert(this->_root, key);
}


template<class Key>
void Set<Key>::erase(Key key) {
    this->_root = this->_delete_node(this->_root, key);
}


template<class Key>
void Set<Key>::print(std::ostream& out) const {
    this->_print(out, this->_root);
}


template <class Key>
void Set<Key>::clear() {
    this->_root = nullptr;
    this->_size = 0;
    this->_clear(this->_root);
}


template<class Key>
int Set<Key>::size() {
    return this->_size;
}


template<class Key>
bool Set<Key>::empty() {
    return this->_size == 0;
}


template<class Key>
std::ostream& operator<<(std::ostream& out, const Set<Key>& set) {
    set._print(out, set->_roor);
    return out;
}
