#include <iostream>
#include "set.cpp"
template class AVL_tree<int>;
template class Set<int>;


int main() {
    Set<int> set = Set<int>();
    std::cout << "Empty: "<< set.empty() << "\n";
    int N = 1000;
    for (int i = 0; i < N; i++) {
        set.insert(i);
    }
    std::cout << "Set: " << set << "\n";
    std::cout << "Empty: "<< set.empty() << "\n";
    std::cout << "Size: "<< set.size() << "\n";

    for (int i = 10; i < N; i++) {
        set.erase(i);
    }
    std::cout << "Set: " << set << "\n";
    set.clear();
    std::cout << "Set: " << set << "\n";
    return 0;
}
