#include <iostream>
#include "set.cpp"
template class AVL_tree<int>;
template class Set<int>;


int main() {
    Set<int> set = Set<int>();
    set.insert(1);
    set.insert(2);
    set.insert(3);
    set.insert(-1);
    set.print();
    return 0;
}
