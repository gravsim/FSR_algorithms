#include <iostream>
#include "set.cpp"
template class AVL_tree<int>;
template class Set<int>;


int main() {
    Set<int> set = Set<int>();
    std::cout << set.empty() << "\n";

    set.insert(1);
    std::cout << set.empty() << "\n";
    set.insert(2);
    set.insert(3);
    set.insert(-1);
    set.insert(-1);
    std::cout << set.size() << "\n";
    set.clear();
    std::cout << set << "\n";
    set.erase(3);
    std::cout << set << "\n";
    return 0;
}
