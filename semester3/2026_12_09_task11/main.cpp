#include <algorithm>
#include <iostream>
#include <numeric>
#include "set.cpp"


void print(Set<int>& set) {
    std::cout << "Set: ";
    std::for_each(set.begin(), set.end(), [](const int& key) {
        std::cout << key << " ";
    });
    std::cout << "\n";
}


int main() {
    Set<int> set = Set<int>();
    std::cout << "Empty: "<< set.empty() << "\n";
    int N = 101;
    for (int i = 0; i < N; i++) {
        set.insert(-i);
    }
    print(set);
    Iterator<int> iterator = std::find(set.begin(), set.end(), 11);
    if (iterator == set.end()) {
        std::cout << "False";
    } else {
        std::cout << "True";
    }
    std::cout << "\n";
    std::cout << std::accumulate(set.begin(), set.end(), 0);
    std::cout << "\n";
    std::cout << std::distance(++++++++set.begin(), set.end());
    return 0;
}
