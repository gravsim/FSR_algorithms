#pragma once
#include <iostream>
#include "avl_tree.cpp"


template <class Key>
class Set: AVL_tree<Key> {
protected:

public:
    explicit Set() = default;
    ~Set() = default;
    void insert(Key key);
    void print(std::ostream& out) const;
    void erase(Key key);
    void clear();
    int size();
    bool empty();
    // friend std::ostream& operator<<(std::ostream& out, const Set<Key>& set);
};


template <class Key>
std::ostream& operator<<(std::ostream& out, const Set<Key>& set) {
    set.print(out);
    return out;
}
