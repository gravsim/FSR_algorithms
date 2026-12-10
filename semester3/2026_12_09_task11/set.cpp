#pragma once
#include "set.hpp"



template<class Key>
Set<Key>::Set(): size(0) {
}

template<class Key>
Set<Key>::~Set() = default;


template<class Key>
void Set<Key>::insert(Key key) {
    AVL_tree<Key>::insert(key);
}

template<class Key>
void Set<Key>::erase(Key key) {
    AVL_tree<Key>::insert(key);
}


template<class Key>
void Set<Key>::print() {
    AVL_tree<Key>::print();
}
